#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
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

M2C_UNK sendSceneMessage(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK loadSceneSlots();                            /* extern */
extern M2C_UNK gSchedulerState;
extern M2C_UNK D_8001FF68;
extern u8 D_80070142;
extern s32 gChoiceBoxActor;
extern s32 D_800E2BB4;
extern s16 gActiveMenuScreen;
extern s8 D_800E2BBA;
extern s16 gAnimGroupCount;
extern s8 gRacerPaletteDisabled;
extern s8 D_800F85A1;
extern s8 D_800F8DF8;
extern s32 D_80141584;
extern s32 gRacerSelectMode;
extern s32 nextMenuState;
extern s8 gMirrorMode;
extern s8 gSceneHookActive;
extern s8 gSplitTimingOff;
extern s32 gPlayMode;

/* Resets the per-scene globals, picks the next menu state (from the reset flag, gRacerSelectMode and play mode), then loads the scene's asset slots. */
void beginSceneLoad(void) {
    if (D_80070142 != 0) {
        gSceneHookActive = 1;
        gMirrorMode = 0;
        D_80070142 = 0;
        D_80141584 = 0;
        D_800F8DF8 = 0;
        D_800F85A1 = 0;
        gRacerPaletteDisabled = 0;
        nextMenuState = 0xF;
    } else if (gRacerSelectMode == 1) {
        sendSceneMessage(0, -1);
        nextMenuState = 0xD;
    } else if (gPlayMode == 0) {
        nextMenuState = 0x11;
    } else {
        sendSceneMessage(0, -1);
        nextMenuState = 1;
    }
    gActiveMenuScreen = -1;
    gChoiceBoxActor = 0;
    D_800E2BB4 = 0;
    gSplitTimingOff = 0;
    D_800E2BBA = 0;
    gAnimGroupCount = 1;
    gMirrorMode = 0;
    M2C_FIELD(&D_8001FF68, s16 *, 0x100) = 0;
    M2C_FIELD(&gSchedulerState, s16 *, 0x288) = 0;
    loadSceneSlots();
}
