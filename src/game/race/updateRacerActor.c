#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void setActorFrameIndex(void *actor, s32 index);
u8 setActorFlagAndRefresh(void *actor, s32 value);
extern s8 gColorIndex;
extern s8 D_8012C02D[];
extern s16 playerCount;
extern s32 gRacerSelectMode;
extern s16 gLapCount;
extern u8 D_8014AC79;
extern u8 D_8014B7A0[];

/* Per-frame update for a racer actor: deactivates it when the race mode or colour table rules it out, otherwise advances its frame at lap marks (mode 1) or sets its idle frame (mode 2). */ s32 updateRacerActor(void *racerActor) {
    u32 actorWord;
    s32 racerIndex;
    s8 actorMode;
    s8 lapMark;

    actorWord = *(u32 *)((u8 *)racerActor + 0x2C);
    racerIndex = (actorWord >> 8) & 0xF;
    actorMode = actorWord & 0xF;
    if (((playerCount == 1) & (racerIndex != 0)) || (gRacerSelectMode == 3)) {
        *(s32 *)((u8 *)racerActor + 0x28) = 0;
        setActorFlagAndRefresh(racerActor, 1);
    } else if (D_8014B7A0[gColorIndex] == 0) {
        *(s32 *)((u8 *)racerActor + 0x28) = 0;
        setActorFlagAndRefresh(racerActor, 1);
    } else {
        if (actorMode == 1) {
            lapMark = D_8012C02D[racerIndex * 0x8B4];
            if (gLapCount >= lapMark + 1) {
                setActorFrameIndex(racerActor, (u8)(lapMark + 1));
                return 1;
            }
        }
        if (actorMode == 2) {
            setActorFrameIndex(racerActor, D_8014AC79);
            setActorFlagAndRefresh(racerActor, 0);
        }
    }
    return 1;
}

