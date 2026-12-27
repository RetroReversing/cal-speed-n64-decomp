#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
u8 setActorFlagAndRefresh(void *, s32);
void refreshActorDisplay(void *);
extern s8 D_80020AC0[];
extern s32 sHighlightPulseLevel;
extern s32 sHighlightPulseDirection;
extern u8 sHighlightTarget;

/* Runs one frame of a highlight actor: it slides in for its state, pulses its alpha while it is the highlighted item, and refreshes the display when the state changes. */ s32 updateHighlightActorState(void *actor) {
    s32 stateWord;

    if (setActorFlagAndRefresh(actor, D_80020AC0[0xA] < 5)) {
        return 1;
    }
    switch (*(u32 *)((s8 *)actor + 0x2C) & 0xF) {
    case 1:
    case 2:
        if (*(s32 *)((s8 *)actor + 0x2C) & 0xF0) {
            *(s16 *)((s8 *)actor + 0xE) = ((*(s32 *)((s8 *)actor + 0x2C) & 0xF) == 1 ? 0x82 : 0xBE) - (*(s16 *)((s8 *)actor + 0x14) / 2);
            *(s16 *)((s8 *)actor + 0x1C) = 0;
            *(s16 *)((s8 *)actor + 0x20) = 0;
            *(s16 *)((s8 *)actor + 0x1E) = (*(s16 *)((s8 *)actor + 0x16) >> 1) - 1;
            *(s16 *)((s8 *)actor + 0x22) = *(s16 *)((s8 *)actor + 0x14) - 1;
            *(s32 *)((s8 *)actor + 0x2C) &= 0xF;
            refreshActorDisplay(actor);
            sHighlightPulseLevel = 0x10;
            sHighlightPulseDirection = 1;
        }
        if ((*(s32 *)((s8 *)actor + 0x2C) & 0xF) == sHighlightTarget + 1) {
            if (*(s8 *)((s8 *)actor + 0x1A) != 0) {
                setActorFlagAndRefresh(actor, 0);
                *(u8 *)((s8 *)actor + 0x18) = 0xFF;
                sHighlightPulseLevel = 0x10;
                sHighlightPulseDirection = 1;
            } else {
                *(u8 *)((s8 *)actor + 0x18) = sHighlightPulseLevel * 8 + 0x7F;
                sHighlightPulseLevel += sHighlightPulseDirection;
                if (sHighlightPulseLevel > 0x10) {
                    sHighlightPulseLevel = 0x10;
                    sHighlightPulseDirection = -1;
                } else if (sHighlightPulseLevel < 0) {
                    sHighlightPulseLevel = 0;
                    sHighlightPulseDirection = 1;
                }
            }
            refreshActorDisplay(actor);
        } else {
            setActorFlagAndRefresh(actor, 1);
        }
        return 1;
    }
    stateWord = *(s32 *)((s8 *)actor + 0x2C);
    if (stateWord & 0xF0) {
        s16 slideX = ((stateWord & 0xF) == 9 ? 0x82 : 0xBE) - (*(s16 *)((s8 *)actor + 0x14) / 2);
        *(s16 *)((s8 *)actor + 0xE) = slideX;
        *(s16 *)((s8 *)actor + 0x20) = 0;
        *(s16 *)((s8 *)actor + 0x1C) = *(s16 *)((s8 *)actor + 0x16) >> 1;
        *(s16 *)((s8 *)actor + 0x1E) = *(s16 *)((s8 *)actor + 0x16) - 1;
        *(s16 *)((s8 *)actor + 0x22) = *(s16 *)((s8 *)actor + 0x14) - 1;
        *(s32 *)((s8 *)actor + 0x2C) &= 0xF;
        refreshActorDisplay(actor);
    }
    return 1;
}

