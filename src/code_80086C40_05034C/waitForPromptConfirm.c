#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* identical to waitForMenuConfirm (matched), with its names changed by decompdecomp */
/* Draft from identical target waitForPromptConfirm, retargeted and judged independently. */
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

void playMenuSound(s32); /* matched callee */
void setVertexAnimPlaying(s32); /* matched callee */
s32 tickMenuAnimations();                                /* extern */
M2C_UNK setMenuSlotsForState(M2C_UNK);                     /* extern */
M2C_UNK freeActor(s32);                         /* extern */
s32 spawnActor(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
extern s32 promptSetupDone;
extern s32 promptActorSpawned;
extern u16 buttonsPressed;
extern M2C_UNK promptActorTemplate;
extern s32 promptActor;

/**
 * Comment and rename only; body unchanged.
 */
s32 waitForPromptConfirm(void) {

    if (promptSetupDone == 0) {
        setMenuSlotsForState(0x3E6);
        promptSetupDone = 1;
    }
    setVertexAnimPlaying(1);
    if (tickMenuAnimations() == 0) {
        if (promptActorSpawned == 0) {
            promptActor = spawnActor(&promptActorTemplate, 0x1E, 0x1E);
            promptActorSpawned = 1;
        }
        if (buttonsPressed & 0x8000) {
            goto repair_exit;
        }
    }
    return 0;
repair_exit:
    playMenuSound(0x58);
            freeActor(promptActor);
            promptSetupDone = 0;
            promptActorSpawned = 0;
            return 1;
}

