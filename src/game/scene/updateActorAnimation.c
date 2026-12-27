#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void setActorFrameIndex(void *actor, s32 index);
u8 setActorFlagAndRefresh(void *actor, s32 value);
extern u8 gAnimGroupTable[][8];
extern u8 gAnimEnabled;
extern s16 playerCount;
extern s32 gRacerSelectMode;
extern s32 gPlayMode;

/* Picks the actor's animation frame from its animation group table (word at +0x2C), freezing the actor when animation is off, when only one player is in play, or for the random racer mode. */ s32 updateActorAnimation(void *arg0) {
    u32 animWord;
    s32 animGroup;
    s8 animSlot;

    animWord = *(u32 *)((u8 *)arg0 + 0x2C);
    animGroup = (animWord >> 8) & 0xF;
    animSlot = animWord & 0xF;
    if (((playerCount == 1) & (animGroup != 0)) || (gRacerSelectMode == 3)) {
        *(s32 *)((u8 *)arg0 + 0x28) = 0;
        setActorFlagAndRefresh(arg0, 1);
    } else if (setActorFlagAndRefresh(arg0, gAnimEnabled == 0) == 0) {
        if (animSlot == 0 && gAnimGroupTable[animGroup][0] == 0) {
            setActorFlagAndRefresh(arg0, 1);
        } else if (animSlot != 9) {
            if ((u32)(gPlayMode - 3) >= 2 && ((gPlayMode != 5) & (gPlayMode != 0))) {
                setActorFrameIndex(arg0, 0);
                return 1;
            }
            if (animSlot != 9) {
                setActorFrameIndex(arg0, gAnimGroupTable[animGroup][animSlot]);
                setActorFlagAndRefresh(arg0, 0);
            }
        }
    }
    return 1;
}

