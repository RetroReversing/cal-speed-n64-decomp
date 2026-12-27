#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void setActorAsset(void *actor, s32 name, s32 load);
/* Sets the actor's state, then loads the asset name for that state from the variadic list (the last name if the state is past the end). */
s32 setActorStateAsset(void *actor, s32 state, s32 assetCount, ...) {
    char *varArgs;
    s16 argIdx;
    s32 assetName;

    varArgs = (char *) __builtin_next_arg(assetCount);
    argIdx = 0;
    *(s32 *) ((s8 *) actor + 0x2C) = state;
    do {
        varArgs = (char *) ((((s32) varArgs + 3) & -4) + 4);
        assetName = ((s32 *) varArgs)[-1];
        argIdx++;
    } while (argIdx <= state && argIdx < assetCount);
    setActorAsset(actor, assetName, 0);
    return 1;
}
