#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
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

void acquireSoundCmdLock(void);
void wakeSoundThread(void);
M2C_UNK pushSoundCommand(s32);
extern s16 gActiveSoundIds[12];
extern s8 gSfxMasterVolume;

/* Queues a play command for soundId at volumeScale. A sound that is not already active takes a free slot in gActiveSoundIds; if the table is full, nothing plays. */
void queueSoundEffect(s32 soundId, f32 volumeScale) {
    s16 slotSoundId;
    s32 slot;
    s32 foundSlot;
    s32 freeSlot;
    s32 volumeCmd;

    freeSlot = -1;
    foundSlot = -1;
    for (slot = 0; slot < 0xC; slot++) {
        slotSoundId = gActiveSoundIds[slot];
        if (soundId == slotSoundId) {
            foundSlot = slot;
        }
        if (slotSoundId == -1) {
            freeSlot = slot;
        }
    }
    if (foundSlot == -1) {
        if (freeSlot != foundSlot) {
            gActiveSoundIds[freeSlot] = soundId;
            goto block_9;
        }
    } else {
block_9:
        {
            f32 t, b;

            t = 40.0f;
            t = (f32) gSfxMasterVolume / t;
            b = t * 32760.0f;
            if (b < 0.0f) {
                b = b * volumeScale;
            } else {
                b = b * volumeScale;
            }
            volumeCmd = (s32) b;
        }
        acquireSoundCmdLock();
        pushSoundCommand((soundId | 0x2000) & 0xFFFF);
        pushSoundCommand(volumeCmd & 0xFFFF);
        wakeSoundThread();
    }
}
