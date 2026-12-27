#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void pakMutexUnlock();
void updateSaveChecksum();
void freeSaveBlocks();
void updateMenuFrame();
s32 osPfsReadWriteFile(void *, s32, u8, int, int, u8 *);
void pakMutexLock();
void writeSettingsToSaveSlot();
s32 findDirtySaveBlock();
s32 updateSaveErrorDialog();
void resetRaceTiming();
void setConeRecordPosColor();
u8 dialogSetMode(s16);
void osWritebackDCache();
extern char gSaveSlotBuffers[];
extern u8 gSaveFlushShowErrors;
extern s8 gSaveErrorDialogOpen;
extern char pakFileStates[];
extern s8 saveSlotFileNo[];
extern u16 gAnimGroupCount;
extern s8 saveSlotStatus[];
extern s8 D_8013482E;
extern u16 playerCount;
extern s32 gPlayMode;

typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
} IndexedRow;
extern IndexedRow gColorTable[];

#define SLOT(n) ((((((n) * 9) * 4) - (n)) << 8) + (gSaveSlotBuffers + 0x10))
typedef struct {
    u8 sum;
    u8 unk1[0x1D];
    u8 e1E[5][6];
    u8 e3C[5][8][0x18];
    u8 e3FC[3][0x13];
    u8 unk435[3];
    u8 e438[0xE8];
    u8 e520[0x14];
    u8 e534[21][8];
} Rec;
typedef struct {
    u8 hdr[0x590];
    Rec recs[5];
    u8 tail[0x24];
} SaveSlot;
#define SLOTS ((SaveSlot *)(gSaveSlotBuffers + 0x10))

/* Writes a save slot's settings, checksums and dirty blocks to the controller pak; on failure shows an error dialog and retries on request. */ void writeSaveSlotToPak(s32 slot) {
    u8 *blockPtr;
    s32 blockLen;
    s32 blockOffset;
    u8 dialogChoice;
    s32 recIdx;
    s32 groupIdx;
    s32 entryIdx;
    s8 status;
    u16 savedPlayerCount;

    if (slot >= 0 && saveSlotFileNo[slot] != -1) {
        writeSettingsToSaveSlot();
        updateSaveChecksum(&SLOTS[slot], 0x58F);
        for (recIdx = 0; recIdx < 5; recIdx++) {
            for (groupIdx = 0; groupIdx < 5; groupIdx++) {
                updateSaveChecksum(SLOTS[slot].recs[recIdx].e1E[groupIdx], 5);
                for (entryIdx = 0; entryIdx < 8; entryIdx++) {
                    updateSaveChecksum(SLOTS[slot].recs[recIdx].e3C[groupIdx][entryIdx], 0x17);
                }
            }
            updateSaveChecksum(SLOTS[slot].recs[recIdx].e3FC[0], 0x12);
            updateSaveChecksum(SLOTS[slot].recs[recIdx].e3FC[1], 0x12);
            updateSaveChecksum(SLOTS[slot].recs[recIdx].e3FC[2], 0x12);
            updateSaveChecksum(SLOTS[slot].recs[recIdx].e438, 0xE7);
            updateSaveChecksum(SLOTS[slot].recs[recIdx].e520, 0x13);
            for (entryIdx = 0; entryIdx < 0x15; entryIdx++) {
                updateSaveChecksum(SLOTS[slot].recs[recIdx].e534[entryIdx], 7);
            }
            updateSaveChecksum(&SLOTS[slot].recs[recIdx], 0x5DB);
        }
retry:
        pakMutexLock();
        osWritebackDCache(&SLOTS[slot], 0x2300);
        while (findDirtySaveBlock(slot, &blockPtr, &blockLen, &blockOffset) & 0xFF) {
            osWritebackDCache(blockPtr, blockLen);
            status = osPfsReadWriteFile(pakFileStates + slot * 0x68, saveSlotFileNo[slot], 1, blockOffset, blockLen, blockPtr);
            saveSlotStatus[slot] = status;
            if (status != 0) {
                break;
            }
            freeSaveBlocks(blockPtr, blockLen);
        }
        pakMutexUnlock();
        status = saveSlotStatus[slot];
        if (status == 0) {
            return;
        }
        if ((u8)(status - 1) < 2 && gSaveFlushShowErrors == 0) {
            return;
        }
        savedPlayerCount = playerCount;
        playerCount = 1;
        if (gPlayMode == 6) {
            gAnimGroupCount = 1;
            dialogSetMode(1);
            setConeRecordPosColor(0x3E4, 0x3E8, 0, 0, 0, 0xFF, 0);
        }
        for (;;) {
            resetRaceTiming();
            updateMenuFrame();
            if (updateSaveErrorDialog(slot, &dialogChoice) & 0xFF) {
                gSaveErrorDialogOpen = 1;
                playerCount = savedPlayerCount;
                if (gPlayMode == 6) {
                    gAnimGroupCount = savedPlayerCount;
                    dialogSetMode(savedPlayerCount);
                    setConeRecordPosColor(0x3E4, 0x3E8, gColorTable[D_8013482E].m0, gColorTable[D_8013482E].m1, gColorTable[D_8013482E].m2, 0xFF, 0);
                }
                break;
            }
        }
        if (dialogChoice != 0) {
            goto retry;
        }
    }
}

