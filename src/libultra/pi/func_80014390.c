#include "common.h"

/* identical to func_8006C2F0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800138A0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095250 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003C7E0 in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osLeoInterrupt in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osLeoInterrupt in MK_MYTHOLOGIES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006F710 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FFC0 in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80022180 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005DFB0 in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80013800 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osLeoInterrupt in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007590 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80010010 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800500A0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osLeoInterrupt in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078600 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004BAD0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001BBF0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80039420 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089FB0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osLeoInterrupt in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078D90 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osLeoInterrupt in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osLeoInterrupt in Glover (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064DA0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80075F90 in DESTRUCT DERBY (matched), with its names changed by decompdecomp */
/* identical to __osLeoInterrupt in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    s32 errStatus;
    s32 dramAddr;
    s32 C2Addr;
    s32 sectorSize;
    u32 C1ErrNum;
    s32 C1ErrSector[4];
} DiskBlock;
typedef struct {
    s32 cmdType;
    u16 transferMode;
    u16 blockNum;
    s32 sectorNum;
    s32 pad0C;
    s32 bmCtlShadow;
    s32 pad14;
    DiskBlock block[2];
} DiskXfer;
extern void osEPiRawStartDma(void*,s32,u32,s32,s32);
extern s32 osGlobalIntMask;
extern u8 *D_8001FCCC;
extern void __osLeoResume(void),__osLeoAbnormalResume(void);

#define PI_STATUS (*(volatile s32 *)0xA4600010)
#define LEO_STATUS (*(volatile s32 *)0xA5000508)
#define LEO_BM_CTL (*(volatile s32 *)0xA5000510)
#define WAITIO(x) x = PI_STATUS; while (x & 3) { x = PI_STATUS; }

/* Disk drive (LEO) interrupt step. Advances the current read/seek transfer by
 * one step: checks the drive status, handles the error and bus-mode bits,
 * starts the next DMA into the block's DRAM buffer, and marks the block's
 * errStatus. Returns 1 while the transfer is still running, 0 when the drive
 * has finished, and resumes or aborts the LEO command when it is done. */
/* Disk drive (LEO) interrupt step: advances the current read/seek transfer by one step and returns 1 while it is still running, 0 when the drive has finished. */ s32 __osLeoInterrupt(void) {
    volatile s32 pi_status;
    s32 leoStatus;
    u32 bmCtl;
    DiskXfer *xfer;
    DiskBlock *blk;
    DiskBlock *prevBlock;
    s32 *c2Words;

    xfer = (DiskXfer *)(D_8001FCCC + 0x14);
    blk = &xfer->block[xfer->blockNum];
    pi_status = PI_STATUS;
    if (pi_status & 1) {
        blk->errStatus = 0x1D;
        osGlobalIntMask &= ~0x800;
        __osLeoResume();
        return 1;
    }
    WAITIO(pi_status);
    leoStatus = LEO_STATUS;
    if (leoStatus & 0x02000000) {
        WAITIO(pi_status);
        LEO_BM_CTL = xfer->bmCtlShadow | 0x01000000;
        blk->errStatus = 0;
        return 0;
    }
    if (xfer->cmdType == 2) return 1;
    if (leoStatus & 0x08000000) {
        WAITIO(pi_status);
        leoStatus = LEO_STATUS;
        blk->errStatus = 0x16;
        __osLeoResume();
        PI_STATUS = 2;
        osGlobalIntMask |= 0x100401;
        return 1;
    }
    if (xfer->cmdType == 1) {
        if (!(leoStatus & 0x40000000)) {
            if (xfer->sectorNum + 1 != xfer->transferMode * 0x55) {
                blk->errStatus = 0x18;
                __osLeoAbnormalResume();
                return 1;
            }
            PI_STATUS = 2;
            osGlobalIntMask |= 0x100401;
            blk->errStatus = 0;
            __osLeoResume();
            return 1;
        }
        blk->dramAddr += blk->sectorSize;
        xfer->sectorNum++;
        osEPiRawStartDma(D_8001FCCC, 1, 0x05000400, blk->dramAddr, blk->sectorSize);
        return 1;
    }
    if (xfer->cmdType == 0) {
        if (xfer->transferMode == 3) {
            if ((s32)blk->C1ErrNum + 0x11 < xfer->sectorNum) {
                blk->errStatus = 0;
                __osLeoAbnormalResume();
                return 1;
            }
            if (!(leoStatus & 0x40000000)) {
                blk->errStatus = 0x17;
                __osLeoAbnormalResume();
                return 1;
            }
        } else {
            blk->dramAddr += blk->sectorSize;
        }
        bmCtl = LEO_BM_CTL;
        if (((bmCtl & 0x200000) && (bmCtl & 0x400000)) || (bmCtl & 0x02000000)) {
            if (blk->C1ErrNum > 3) {
                if (xfer->transferMode != 3 || xfer->sectorNum > 0x52) {
                    blk->errStatus = 0x17;
                    __osLeoAbnormalResume();
                    return 1;
                }
            } else {
                blk->C1ErrSector[blk->C1ErrNum] = xfer->sectorNum + 1;
            }
            blk->C1ErrNum++;
        }
        if (leoStatus & 0x10000000) {
            if (xfer->sectorNum + 1 != 0x58) {
                blk->errStatus = 0x18;
                __osLeoAbnormalResume();
            }
            if (xfer->transferMode == 2 && xfer->blockNum == 0) {
                xfer->blockNum = 1;
                xfer->sectorNum = -1;
                xfer->block[1].dramAddr -= xfer->block[1].sectorSize;
                blk->errStatus = 0x16;
            } else {
                PI_STATUS = 2;
                osGlobalIntMask |= 0x100401;
                xfer->cmdType = 2;
                blk->errStatus = 0;
            }
            osEPiRawStartDma(D_8001FCCC, 0, 0x05000000, blk->C2Addr, blk->sectorSize * 4);
            return 1;
        }
        if (xfer->sectorNum == -1 && xfer->transferMode == 2 && xfer->blockNum == 1) {
            prevBlock = &xfer->block[0];
            if (prevBlock->C1ErrNum == 0) {
                c2Words = (s32 *)prevBlock->C2Addr;
                if (c2Words[0] | c2Words[1] | c2Words[2] | c2Words[3]) {
                    prevBlock->errStatus = 24;
                    __osLeoAbnormalResume();
                    return 1;
                }
            }
            prevBlock->errStatus = 0;
            __osLeoResume();
        }
        xfer->sectorNum++;
        if (leoStatus & 0x40000000) {
            if (xfer->sectorNum > 0x54) {
                blk->errStatus = 0x18;
                __osLeoAbnormalResume();
                return 1;
            }
            osEPiRawStartDma(D_8001FCCC, 0, 0x05000400, blk->dramAddr, blk->sectorSize);
            blk->errStatus = 0;
            return 1;
        }
        if (xfer->sectorNum < 0x55) {
            blk->errStatus = 0x18;
            __osLeoAbnormalResume();
            return 1;
        }
        return 1;
    }
    blk->errStatus = 4;
    __osLeoAbnormalResume();
    return 1;
}
