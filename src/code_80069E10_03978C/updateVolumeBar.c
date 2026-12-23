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

void refreshActorDisplay(void *); /* matched callee */
M2C_UNK freeActor(void *);                      /* extern */
void *spawnActor(M2C_UNK *, M2C_UNK, M2C_UNK);   /* extern */
extern s32 volumeBarTimer;
extern s32 volumeBarState;
extern M2C_UNK D_800D4618;
extern void *volumeBarActor;

typedef struct {
    char pad0[0x12];
    s16 m12;
} Rec_func_80075300_temp_v0;
typedef struct {
    char pad0[0x10];
    u16 m10;
} Rec_func_80075300_D_8016D920;

/* Volume bar HUD: when show is set, starts the bar on its first call and fades it in; otherwise fades it out. Returns the frame timer. */ s32 updateVolumeBar(s32 show) {
    s32 framesLeft;
    s32 framesLeftNext;
    void *actor;

    if (show != 0) {
        if (volumeBarState == 0) {
            volumeBarTimer = 0x11;
            volumeBarState = 1;
            actor = spawnActor(&D_800D4618, 0x64, 0xE6);
            volumeBarActor = actor;
            (((Rec_func_80075300_temp_v0 *) actor)->m12) = 0;
            refreshActorDisplay(actor);
        }
    } else if (volumeBarState == 2) {
        volumeBarTimer = 0x11;
        volumeBarState = 3;
    }
    if (volumeBarTimer != 0) {
        if (volumeBarState == 1) {
            framesLeft = volumeBarTimer - 1;
            volumeBarTimer = framesLeft;
            (((Rec_func_80075300_D_8016D920 *) volumeBarActor)->m10) = (u16) ((((Rec_func_80075300_D_8016D920 *) volumeBarActor)->m10) - 0xA);
            if (framesLeft == 0) {
                volumeBarState = 2;
            }
        }
        if (volumeBarState == 3) {
            framesLeftNext = volumeBarTimer - 1;
            volumeBarTimer = framesLeftNext;
            (((Rec_func_80075300_D_8016D920 *) volumeBarActor)->m10) = (u16) ((((Rec_func_80075300_D_8016D920 *) volumeBarActor)->m10) + 0xA);
            if (framesLeftNext == 0) {
                volumeBarState = 0;
                freeActor(volumeBarActor);
            }
        }
        refreshActorDisplay(volumeBarActor);
    }
    return volumeBarTimer;
}

