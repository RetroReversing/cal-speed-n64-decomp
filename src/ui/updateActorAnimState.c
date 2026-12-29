#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
u8 setActorFlagAndRefresh(void *, s32);
void refreshActorDisplay(void *);
extern s8 D_80020AC0[];
extern char D_8006ED4C[];
extern s32 sActorPulseLevel;
extern s32 sActorPulseStep;
extern s8 sActorPulseTarget;

/* Runs one frame of an actor's animation: the low nibble of its state word picks a slide-in, pulse or idle branch, and it refreshes the display when the state changes. */ s32 updateActorAnimState(void *actor) {
    if (setActorFlagAndRefresh(actor, D_80020AC0[0xA] != 1)) {
        return 1;
    }
    switch (*(u32 *)((s8 *)actor + 0x2C) & 0xF) {
    case 15:
        *(void **)((s8 *)actor + 4) = D_8006ED4C;
        refreshActorDisplay(actor);
        *(s32 *)((s8 *)actor + 0x28) = 0;
        break;
    case 0:
        if (*(s32 *)((s8 *)actor + 0x2C) & 0xF0) {
            *(s32 *)((s8 *)actor + 0x2C) &= 0xF;
            *(s16 *)((s8 *)actor + 0xE) = 0xB9 - (*(s16 *)((s8 *)actor + 0x14) / 2);
            refreshActorDisplay(actor);
        }
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        if (*(s32 *)((s8 *)actor + 0x2C) & 0xF0) {
            *(s16 *)((s8 *)actor + 0x1C) = 0;
            *(s16 *)((s8 *)actor + 0x20) = 0;
            *(s16 *)((s8 *)actor + 0xE) = 0xA5 - (*(s16 *)((s8 *)actor + 0x14) / 2);
            *(s16 *)((s8 *)actor + 0x1E) = (*(s16 *)((s8 *)actor + 0x16) >> 1) - 1;
            *(s16 *)((s8 *)actor + 0x22) = *(s16 *)((s8 *)actor + 0x14) - 1;
            *(s32 *)((s8 *)actor + 0x2C) &= 0xF;
            refreshActorDisplay(actor);
            sActorPulseLevel = 0x10;
            sActorPulseStep = 1;
        }
        if (sActorPulseTarget == (*(s32 *)((s8 *)actor + 0x2C) & 0xF) - 1) {
            if (*(s8 *)((s8 *)actor + 0x1A) != 0) {
                setActorFlagAndRefresh(actor, 0);
                *(u8 *)((s8 *)actor + 0x18) = 0xFF;
                sActorPulseLevel = 0x10;
                sActorPulseStep = 1;
            } else {
                *(u8 *)((s8 *)actor + 0x18) = sActorPulseLevel * 8 + 0x7F;
                sActorPulseLevel += sActorPulseStep;
                if (sActorPulseLevel > 0x10) {
                    sActorPulseLevel = 0x10;
                    sActorPulseStep = -1;
                } else if (sActorPulseLevel < 0) {
                    sActorPulseLevel = 0;
                    sActorPulseStep = 1;
                }
            }
            refreshActorDisplay(actor);
        } else {
            setActorFlagAndRefresh(actor, 1);
        }
        return 1;
    case 7:
        break;
    default:
        if (*(s32 *)((s8 *)actor + 0x2C) & 0xF0) {
            s16 slideX = 0xA5 - (*(s16 *)((s8 *)actor + 0x14) / 2);
            *(s16 *)((s8 *)actor + 0xE) = slideX;
            *(s16 *)((s8 *)actor + 0x20) = 0;
            *(s16 *)((s8 *)actor + 0x1C) = *(s16 *)((s8 *)actor + 0x16) >> 1;
            *(s16 *)((s8 *)actor + 0x1E) = *(s16 *)((s8 *)actor + 0x16) - 1;
            *(s16 *)((s8 *)actor + 0x22) = *(s16 *)((s8 *)actor + 0x14) - 1;
            *(s32 *)((s8 *)actor + 0x2C) &= 0xF;
            refreshActorDisplay(actor);
        }
        break;
    }
    return 1;
}

