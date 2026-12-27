#include "decompdecomp_sync_b98ab7828f411fd1dc95.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern int gSfxMuted;
void setSndpStopVoice();
s32 alSndpStop();
s32 stopAllSfx();
extern char gMainThread[];
extern void *gSndPlayer;
extern u8 gAllSfxStopped;
extern char gSfxSlots[];
extern s32 gSfxVoiceIds;

/* Stops the playing sound effects whose id is sfxId (or all of them when sfxId is 0x7FFF). Does nothing while the two sound-disable flags are set. */ void stopSfxById(s32 sfxId) {
    s32 *slot;
    s32 saveSlotListCount;
    s16 slotSfxId;

    if ((gSfxMuted == 0) && (gAllSfxStopped == 0)) {
        saveSlotListCount = 0;
        if (sfxId == 0x7FFF) {
            stopAllSfx();
            return;
        }
        slot = gSfxSlots;
        do {
            saveSlotListCount += 1;
            slotSfxId = (*(s16 *)((s8 *)slot + 2));
            if (slotSfxId == sfxId) {
                setSndpStopVoice(gSndPlayer, *(s16 *)(((*(s16 *)((s8 *)slot + 0)) * 2) + gSfxVoiceIds));
                alSndpStop(gSndPlayer);
            }
            (s8 *)slot += 8;
        } while (saveSlotListCount < 0x10);
    }
}

