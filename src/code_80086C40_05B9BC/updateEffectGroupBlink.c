#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s16 unk4;
} Unk80092494;

extern f32 gEffectBlinkStart;
extern u16 gEffectBlinkSavedMode;
extern f32 gGameTime;
extern f32 gEffectBlinkLevel;
extern Unk80092494 *effectGroupSets[24];

f32 randomFloat(f32 range);

/* Random effect-group blink: when idle, a 5% chance per frame starts a blink that hides every effect group (unk4 = -1); after 0.2 s it restores the saved mode and sets gEffectBlinkLevel to 0.5, otherwise the level is 0.7 during the blink. */ void updateEffectGroupBlink(void) {
    s32 i;
    f32 elapsed;

    if (gEffectBlinkStart < 0.0f) {
        if (randomFloat(1.0f) > 0.95f) {
            gEffectBlinkStart = gGameTime;
            gEffectBlinkSavedMode = effectGroupSets[0]->unk4;
            for (i = 0; i < 24; i++) {
                effectGroupSets[i]->unk4 = -1;
            }
        }
    } else {
        elapsed = gGameTime - gEffectBlinkStart;
        if ((elapsed > 0.2f) | (elapsed < 0.0f)) {
            gEffectBlinkStart = -1.0f;
            for (i = 0; i < 24; i++) {
                effectGroupSets[i]->unk4 = gEffectBlinkSavedMode;
            }
            gEffectBlinkLevel = 0.5f;
        } else {
            gEffectBlinkLevel = 0.7f;
        }
    }
}

