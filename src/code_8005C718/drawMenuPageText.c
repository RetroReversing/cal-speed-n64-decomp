#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
u8 setActiveEntryIndex();
s16 getCenteredTextX();
s16 getActiveEntryAdvance();
void setPackedHalfword();
s32 func_8006B180();
s32 applyValueByMode();
s32 resetRaceTiming();
s32 drawBorderedRect();
s32 releaseRectSlots();
typedef struct { s32 m0[6]; } MenuPage6;
typedef struct { s32 m0[3]; } MenuPage3;
extern s32 gMenuPage;
extern MenuPage6 D_800B33D0[];
extern MenuPage3 D_800B3418[];
extern MenuPage3 D_800B343C[];
extern MenuPage3 D_800B3460[];
extern s32 menuPageTextDrawn;
extern s32 nextMenuState;
extern s32 gPlayMode;

/* Draws the text lines for the current menu page: arg0 picks which list to show (0-2, or 3 to clear the page text), and the playing-mode menus loop until the page is done. */ void drawMenuPageText(s32 arg0) {
    s32 i;
    s32 textY;
    s16 centerX;

    if (arg0 == 3) {
        if (menuPageTextDrawn != 0) {
            releaseRectSlots(0);
            menuPageTextDrawn = 0;
        }
        return;
    }
    if (menuPageTextDrawn == 0) {
        switch (arg0) {
        case 0:
        case 1:
        case 2:
            drawBorderedRect(0x45, 0x16, 0xFB, 0x2D, 0xFF, 0, 1, 0);
            break;
        }
        menuPageTextDrawn = 1;
    }
    if ((arg0 == 0 || arg0 == 1) && gPlayMode == 0
        && (nextMenuState == 0xF || nextMenuState == 0x11 || nextMenuState == 0x12 || nextMenuState == 0x13)) {
        setPackedHalfword(1);
        while (1) {
            setActiveEntryIndex(gMenuPage == 3 ? 7 : 2);
            func_8006B180(8);
            textY = 100;
            centerX = 0xA0;
            for (i = 0; D_800B33D0[gMenuPage].m0[i] != 0; i++) {
                applyValueByMode(getCenteredTextX(D_800B33D0[gMenuPage].m0[i], centerX), (s16) textY, D_800B33D0[gMenuPage].m0[i]);
                textY += getActiveEntryAdvance();
            }
            resetRaceTiming();
        }
    }
    setActiveEntryIndex(gMenuPage == 3 ? 7 : 2);
    func_8006B180(8);
    switch (arg0) {
    case 0:
        textY = 25;
        centerX = 0xA0;
        for (i = 0; D_800B3418[gMenuPage].m0[i] != 0; i++) {
            applyValueByMode(getCenteredTextX(D_800B3418[gMenuPage].m0[i], centerX), (s16) textY, D_800B3418[gMenuPage].m0[i]);
            textY += getActiveEntryAdvance();
        }
        break;
    case 1:
        textY = 25;
        centerX = 0xA0;
        for (i = 0; D_800B343C[gMenuPage].m0[i] != 0; i++) {
            applyValueByMode(getCenteredTextX(D_800B343C[gMenuPage].m0[i], centerX), (s16) textY, D_800B343C[gMenuPage].m0[i]);
            textY += getActiveEntryAdvance();
        }
        break;
    case 2:
        textY = 25;
        centerX = 0xA0;
        for (i = 0; D_800B3460[gMenuPage].m0[i] != 0; i++) {
            applyValueByMode(getCenteredTextX(D_800B3460[gMenuPage].m0[i], centerX), (s16) textY, D_800B3460[gMenuPage].m0[i]);
            textY += getActiveEntryAdvance();
        }
        break;
    }
}

