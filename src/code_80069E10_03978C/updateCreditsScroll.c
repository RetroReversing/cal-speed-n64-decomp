#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void applyValueByMode(s16, s16, s32);
s16 getCenteredTextX(s32, s32);
u8 setActiveEntryIndex(u8);
s32 strcmp(u8 *, u8 *);
void func_8006B180(s32);

typedef struct {
    u8 name[100][50];
} NameList;

extern s32 gCreditsStarted;
extern NameList gCreditsNames;
extern u8 gCreditsBigBreak[];
extern u8 gCreditsMedBreak[];
extern u8 gCreditsSmallBreak[];
extern s32 gCreditsScrollY;

/* Scrolls the credits up one pixel per frame while active; each name is centred, section breaks add extra spacing, and arg0 == 0 rewinds the scroll. */ void updateCreditsScroll(s32 active) {
    NameList names;
    s32 lineY;
    s32 row;

    names = gCreditsNames;
    if (active == 0) {
        gCreditsStarted = 0;
        return;
    }
    if (gCreditsStarted == 0) {
        gCreditsScrollY = 0xF0;
        gCreditsStarted = 1;
    }
    lineY = gCreditsScrollY;
    setActiveEntryIndex(2);
    func_8006B180(1);
    for (row = 0; row < 100; row++) {
        if (strcmp(names.name[row], gCreditsBigBreak) == 0) {
            lineY += 0x3C;
        } else if (strcmp(names.name[row], gCreditsMedBreak) == 0) {
            lineY += 0x28;
        } else if (strcmp(names.name[row], gCreditsSmallBreak) == 0) {
            lineY += 0xA;
        } else {
            applyValueByMode(getCenteredTextX((s32) names.name[row], 0xA0), lineY, (s32) names.name[row]);
            lineY += 0xA;
        }
    }
    if (gCreditsScrollY >= -0x513) {
        gCreditsScrollY--;
    }
}

