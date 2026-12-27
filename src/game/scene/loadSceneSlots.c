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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK resetEntryPools();                            /* extern */
M2C_UNK acquireTrackedSlot(M2C_UNK);                     /* extern */
M2C_UNK resetSceneState(M2C_UNK);                     /* extern */
M2C_UNK acquireSlot();           /* extern */
M2C_UNK applyRacerSettings();                            /* extern */
extern s32 gMenuPage;
extern s32 nextMenuState;
extern s32 gPlayMode;

/* Acquires the asset slots a scene needs; the menu-state extras only apply in play mode. */
void loadSceneSlots(void) {
    applyRacerSettings();
    resetSceneState(1);
    resetEntryPools();
    acquireSlot(0, 0);
    acquireSlot(0xA, 0);
    acquireSlot(0xB, 0);
    if (gPlayMode == 0) {
        if ((((nextMenuState == 0xF) | (nextMenuState == 0x11)) != 0) || ((u32) (nextMenuState - 0x12) < 2U)) {
            acquireSlot(1, 0);
            acquireSlot(2, 0);
        }
    }
    acquireSlot(4, 0);
    acquireSlot((gMenuPage % 3) + 0x10, 0);
    acquireSlot(0x16, 0);
    acquireTrackedSlot(0x7E);
    acquireSlot(0x17, 0);
    acquireTrackedSlot(0x7F);
    acquireSlot(0x19, 0);
    acquireSlot(0x2C, 0);
}
