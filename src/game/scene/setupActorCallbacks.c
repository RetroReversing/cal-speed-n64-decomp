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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK emptySceneHook(M2C_UNK);                     /* extern */
M2C_UNK setActorFlagAndRefresh(void *, M2C_UNK);             /* extern */
M2C_UNK refreshActorDisplay();                            /* extern */
extern u8 gDebugEnabled;
extern M2C_UNK D_8009A26C;
extern u8 D_800F8DF8;
extern u8 gSceneHookActive;
extern s32 gPlayMode;
extern M2C_UNK updateActorDebugFlag;

/* Installs the actor's update callbacks (at +4 and +0x28), refreshes its display, and sets its flag when the current play mode needs it. Always returns 1. */ s32 setupActorCallbacks(void *actor) {
    M2C_FIELD(actor, M2C_UNK **, 4) = &D_8009A26C;
    refreshActorDisplay();
    if (gSceneHookActive != 0) {
        emptySceneHook(1);
    } else if ((D_800F8DF8 != 0) || ((gPlayMode == 6) && (gDebugEnabled != 0))) {
        setActorFlagAndRefresh(actor, 1);
    }
    M2C_FIELD(actor, M2C_UNK **, 0x28) = &updateActorDebugFlag;
    return 1;
}

