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
M2C_UNK resetSlotState();                            /* extern */
M2C_UNK freeActor(void *);                      /* extern */
void *spawnActor(M2C_UNK *, M2C_UNK, M2C_UNK);   /* extern */
void *spawnActorBatch(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern void *gPressStartBg;
extern s32 gPressStartActive;
extern void *gPressStartLabel;
extern u8 gPressStartFadeStep;
extern M2C_UNK D_80070158;
extern M2C_UNK D_800D2D80;
extern s16 gAnimGroupCount;
extern s16 playerCount;

/* Runs the title screen's "PRESS START" label fade each frame; on first use it creates the label, and when stayOpen is 0 it frees the objects and clears the active flag. */ void updatePressStartScreen(s32 stayOpen) {
    u8 alpha;

    if (gPressStartActive == 0) {
        playerCount = 1;
        gAnimGroupCount = 1;
        resetSlotState();
        gPressStartBg = spawnActorBatch(0, 0, &D_80070158, 2);
        gPressStartLabel = spawnActor(&D_800D2D80, 0x62, 0x7A);
        gPressStartActive = 1;
    }
    alpha = (u8) (M2C_FIELD(gPressStartLabel, u8 *, 0x18) + (gPressStartFadeStep * 7));
    M2C_FIELD(gPressStartLabel, u8 *, 0x18) = alpha;
    refreshActorDisplay(gPressStartLabel);
    if ((u8) M2C_FIELD(gPressStartLabel, u8 *, 0x18) < 0xAU) {
        gPressStartFadeStep = 1;
    }
    if ((u8) M2C_FIELD(gPressStartLabel, u8 *, 0x18) >= 0xF9U) {
        gPressStartFadeStep = 0xFF;
    }
    if ((stayOpen & 0xFF) == 0) {
        freeActor(gPressStartLabel);
        freeActor(gPressStartBg);
        gPressStartActive = 0;
    }
}

