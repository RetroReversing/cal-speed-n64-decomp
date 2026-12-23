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
extern char gMainThread[];
extern void *gSndPlayer;
extern void *sfxActiveList;
extern s32 gSfxVoiceIds;

/* Stops every sound effect that is currently playing in the active list (sfxActiveList); does nothing while the sound-disable flag gSfxMuted is set. */ void stopAllSfx(void) {
    s32 *__g_D_800F5F40 = &sfxActiveList;
    void **entry;
    void *nextEntry;
    void *slot;

    if (gSfxMuted == 0) {
        entry = __g_D_800F5F40;
        if ((*__g_D_800F5F40) != NULL) {
            do {
                slot = *entry;
                if ((*(s16 *)((s8 *)slot + 2)) != -1) {
                    setSndpStopVoice(gSndPlayer, *(s16 *)(((*(s16 *)((s8 *)slot + 0)) * 2) + gSfxVoiceIds));
                    alSndpStop(gSndPlayer);
                }
                nextEntry = *entry;
                entry = nextEntry + 4;
            } while ((*(s32 *)((s8 *)nextEntry + 4)) != 0);
        }
    }
}

