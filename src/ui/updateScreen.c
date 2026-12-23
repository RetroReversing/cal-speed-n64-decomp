#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
extern u8 gDebugEnabled;
extern u8 screenMode;
extern s32 gMenuPage;
extern u32 screenState;
extern u8 gSaveNoData;
extern u8 D_801410DC;
extern u8 p2ModeFlag;
extern s16 playerCount;
/* Runs one frame of the current screen: picks the screen mode from the game flags, then, while
 * the screen is active, calls the update function for the current screen state. */
void updateScreen(void) {
    M2C_UNK sceneId;

    if (gSaveNoData != 0) {
        drawMenuPageText(0);
    } else if (D_801410DC == 0) {
        drawMenuPageText(1);
    } else if ((screenMode != 5) && (playerCount >= 2) && (p2ModeFlag == 0)) {
        drawMenuPageText(2);
    } else {
        drawMenuPageText(3);
    }
    if (gDebugEnabled != 0) {
        sceneId = 1;
        if (gMenuPage == 3) {
            sceneId = 6;
        }
        setActiveEntryIndex(sceneId);
        switch (screenState) {
        case 0:
            drawSaveSlotMenu();
            return;
        case 8:
            drawControllerPakMenu();
            return;
        case 1:
            drawOptionsPage();
            return;
        case 2:
            drawPakFileMenu();
            return;
        case 3:
            drawNameEntryMenu();
            return;
        case 4:
            drawMenuPageItems();
            return;
        case 5:
            drawSaveSlotNameList();
            return;
        case 6:
            drawMenuPageWithName();
            return;
        case 7:
            drawNameEntryScreen();
            return;
        case 9:
            drawCurrentPageEntries();
            return;
        case 10:
            drawMenuPageCentred();
            return;
        case 11:
            drawCurrentMenuPage();
            return;
        case 12:
            drawMenuEntryPage();
            return;
        case 13:
            drawCursorAndMenuPage();
            return;
        case 14:
            drawMenuScreen();
            return;
        case 15:
            drawMenuPageEntries();
            return;
        case 16:
            drawMenuCurrentPage();
            return;
        case 17:
            drawMenuPage();
            return;
        case 18:
            drawMenuPanel();
            return;
        case 21:
            drawAltMenuPageLabels();
            return;
        case 20:
            drawMenuPageLabels();
            return;
        case 22:
            drawPagedMenuEntries();
            break;
        }
    }
}

