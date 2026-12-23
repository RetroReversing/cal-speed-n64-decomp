#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
u8 setActiveEntryIndex(u8);
s16 getCenteredTextX(s32, s32);
void applyValueByMode(s16, s16, s32);
void sprintfFormat(void *, void *, s32);
void menuFormatItemText(s32, void *);
void func_8006B180(s32);
extern s32 gMenuPage;
extern u8 D_800D2968[];
extern u8 sControllerLabelFormat[];
extern s16 menuCursorIndex;
extern u8 D_800E2455;
extern s32 nextMenuState;

/* Draws the controller pak menu: a title in state 0xE, then four "CONTROLLER n" rows with the cursor row highlighted. */ void drawControllerPakMenu(void) {
    s32 index;
    s32 next;
    s32 colorMask;
    s32 itemMask;
    s32 textPos;
    s16 rowY;
    u8 *labelPtr;
    u8 itemText[0x18];
    u8 labelText[0x28];

    rowY = 0x6B;
    colorMask = (-(D_800E2455 != 0) & 0xA5) | 0xA0;
    if (D_800E2455 == 0) {
        rowY = 0x5A;
    }
    index = 0;
    if (nextMenuState == 0xE) {
        func_8006B180(1);
        setActiveEntryIndex((-(gMenuPage == 3) & 6) | 2);
        applyValueByMode(getCenteredTextX((s32) D_800D2968, 0xA0), 0x37, (s32) D_800D2968);
        if (gMenuPage == 3) {
            setActiveEntryIndex(6);
        } else {
            setActiveEntryIndex(1);
        }
        index = 0;
    }
    labelPtr = labelText;
    itemMask = colorMask;
    textPos = ((s32) rowY << 16) + 0xA0000;
    loop_1: { do {
        func_8006B180((-(index == menuCursorIndex) & 0x13) | 1);
        next = index + 1;
        sprintfFormat(labelPtr, sControllerLabelFormat, next);
        applyValueByMode(getCenteredTextX((s32) labelPtr, itemMask), rowY, (s32) labelPtr);
        menuFormatItemText(index, itemText);
        applyValueByMode(getCenteredTextX((s32) itemText, itemMask), (s16) (textPos >> 16), (s32) itemText);
        index = next;
        textPos += 0x1E0000;
        rowY += 0x1E;
    } while (0); } if (index < 4) goto loop_1;
}

