#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void refreshActorDisplay(void *);
u8 setActorFlagAndRefresh(void *, s32);
extern f32 gGameTime;
extern f32 D_800F85A4;
extern s16 playerCount;
extern s32 gRacerSelectMode;

typedef struct {
    char pad0[0x4];
    u8 *m4;
    char pad8[0x8];
    u16 m10;
    char pad12[0x6];
    u8 m18;
    char pad19[0xF];
    s32 m28;
    u32 m2C;
    s32 m30;
} Actor;

/* Fades a countdown actor in over the last second before a deadline, blinking as it approaches; hides it when the racer slots are not in use. */ s32 updateCountdownFadeActor(Actor *actor) {
    f32 timeLeft;
    f32 scaledTime;
    f32 blinkFrac;
    s32 timeUp;
    s32 blinkOff;
    u8 hideFlag;
    u8 alphaTarget;

    timeLeft = (D_800F85A4 - gGameTime) - 1.0f;
    scaledTime = timeLeft * 4.0f;
    blinkFrac = scaledTime - (s32) scaledTime;
    timeUp = timeLeft < 0.0f;
    blinkOff = blinkFrac < 0.5f;
    hideFlag = timeUp | blinkOff;
    if ((u32) (gRacerSelectMode - 2) < 2U) {
        actor->m28 = 0;
        setActorFlagAndRefresh(actor, 1);
        return 1;
    }
    if (setActorFlagAndRefresh(actor, hideFlag) == 0) {
        alphaTarget = ((actor->m2C & 0xF) == 1) ? 0xC0 : 0xFF;
        if (timeLeft > 1.0f) {
            actor->m18 = (f32) alphaTarget;
        } else {
            actor->m18 = alphaTarget * timeLeft;
        }
        if (actor->m18 != actor->m30) {
            if (((actor->m2C >> 4) & 0xF) == 0) {
                actor->m2C |= 0xF0;
                if (playerCount >= 2) {
                    actor->m10 -= 0x32;
                }
            }
            if (actor->m2C & 0xF) {
                actor->m4[3] = actor->m18;
            }
            actor->m30 = actor->m18;
            refreshActorDisplay(actor);
        }
    }
    return 1;
}

