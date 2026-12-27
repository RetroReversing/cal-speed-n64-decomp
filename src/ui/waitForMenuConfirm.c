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

void playMenuSound(s32); /* matched callee */
void setVertexAnimPlaying(s32); /* matched callee */
s32 tickMenuAnimations(void);
M2C_UNK setMenuSlotsForState(M2C_UNK);
M2C_UNK freeActor(M2C_UNK);
s32 spawnActor(M2C_UNK *, M2C_UNK, M2C_UNK);
extern s32 gMenuLayoutReady;
extern s32 gMenuCursorSpawned;
extern u16 buttonsPressed;
extern M2C_UNK D_800D6CCC;
extern s32 gMenuCursorActor;

/* Runs the menu confirm step every frame: sets up the menu layout once, spawns the cursor actor once the
 * menu animations are idle, and returns 1 after A is pressed (plays menu sound 0x58, frees the cursor and resets). */
s32 waitForMenuConfirm(void) {

    if (gMenuLayoutReady == 0) {
        setMenuSlotsForState(0x3E6);
        gMenuLayoutReady = 1;
    }
    setVertexAnimPlaying(1);
    if (tickMenuAnimations() == 0) {
        if (gMenuCursorSpawned == 0) {
            gMenuCursorActor = spawnActor(&D_800D6CCC, 0x1E, 0x1E);
            gMenuCursorSpawned = 1;
        }
        if (buttonsPressed & 0x8000) {
            goto confirmed;
        }
    }
    return 0;
confirmed:
    playMenuSound(0x58);
    freeActor(gMenuCursorActor);
    gMenuLayoutReady = 0;
    gMenuCursorSpawned = 0;
    return 1;
}

