#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 spawnCharacterSlotObjs();
s32 spawnActorBatch();
extern char D_800D8480[];
extern char D_800D78C0[];
extern s16 gAnimGroupDirty;
extern s32 gSceneActor;
extern s32 D_800F8040;
extern s32 D_800F85A4;
extern u8 D_800F8DF8;
extern u8 gSceneHookActive;
extern u8 gSplitTimingOff;
extern s32 gPlayMode;

/* Once per scene, clears the two scene slot words and spawns the scene's actor batch: the short list for play mode 6 or while a scene hook is active, the full list (after spawnCharacterSlotObjs) otherwise; then clears gAnimGroupDirty. */ /* Once per scene, clears the two scene slot words and spawns the scene's actor batch (a short list in demo/hook modes, the full list otherwise), then clears gAnimGroupDirty. */ void spawnSceneActors(void) {
    s32 i;
    s32 *slot;

    if (gSceneActor == 0) {
        D_800F85A4 = 0;
        i = 1;
        slot = &D_800F8040;
        do {
            *slot = 0;
            i -= 1;
            slot -= 1;
        } while (i >= 0);
        if (gPlayMode == 6) {
            goto block_acc;
        }
        if (gSplitTimingOff == 0) {
            goto block_ae0;
        }
        if (gSceneHookActive != 0) {
            goto block_ad0;
        }
        if (D_800F8DF8 == 0) {
            goto block_ae0;
        }
block_acc:
block_ad0:
        gSceneActor = spawnActorBatch(0, 0, D_800D8480, 1);
        goto block_end;
block_ae0:
        spawnCharacterSlotObjs();
        gSceneActor = spawnActorBatch(0, 0, D_800D78C0, 0x47);
block_end:
        gAnimGroupDirty = 0;
    }
}

