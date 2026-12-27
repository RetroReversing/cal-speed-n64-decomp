#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 emptySceneHook();
s32 setActorFlagAndRefresh();
extern u8 gDebugEnabled;
extern u8 gSceneHookActive;
extern s32 gPlayMode;

/* Per-frame actor update callback (installed at actor+0x28). In play mode 6 it copies gDebugEnabled
 * into the actor's debug flag, refreshing the display on change; it also runs the debug check when
 * gSceneHookActive is set. Always returns 1. */
s32 updateActorDebugFlag(void *actor) {
    if (gPlayMode == 6) {
        setActorFlagAndRefresh(actor, gDebugEnabled);
    }
    if (gSceneHookActive != 0) {
        emptySceneHook(1);
    }
    return 1;
}

