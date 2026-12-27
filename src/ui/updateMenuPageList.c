#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s32 w[10];
} Rec40;

typedef struct {
    s32 v[4];
} MenuEntry;

extern u16 gMenuItemIndex;
extern u16 listCursor;
extern u16 gMenuListIndex[];
extern u8 D_800954D1[];
extern u8 buttonsPressed[];
extern s8 gColorPageActive;
extern s8 listShown;
extern u8 menuPageListOpen;
extern s32 gMenuActor;
extern s32 gMenuRowSel[];
extern s32 gMenuPage;
extern MenuEntry gMenuPages[][10];
extern Rec40 D_800D466C;
extern s32 nextMenuState;
extern s32 gPlayMode;

s16 getRightAlignedTextX(s32 text, s32 rightX);
void applyValueByMode(s16 value, s16 param, s32 index);
void releaseHeldActorAndSlot(void);
void loadColorRow();
void setupMenuView(s32 arg0);
void noopPlayModeHook();
void noopDialogHook(void);
void drawBorderedRect(s32 left, s32 top, s32 right, s32 bottom, s32 alpha, s32 extra0, s32 extra1, u8 flag);
void releaseRectSlots();
void playMenuButtonSound();
void enterTwoPlayerMode();
void func_80082C60();
void freeActor();
void dialogInit();

/* Opens or closes the paged menu list: on open it draws the frame and moves the cursor on pressed buttons; on close it frees the menu actor and restores the play-mode screen. */ void updateMenuPageList(s32 arg0) {
    Rec40 sp20;
    s32 i;
    s32 j;
    s32 off;
    u16 pressedButtons;
    u16 newItemIndex;
    MenuEntry *row;

    if (arg0 == 0) {
        if (menuPageListOpen != 0) {
            menuPageListOpen = 0;
            if (gMenuActor != 0) {
                freeActor(gMenuActor);
                gMenuActor = 0;
            }
        }
        gColorPageActive = 0;
        listShown = 0;
        if (gPlayMode == 0) {
            releaseHeldActorAndSlot();
            noopDialogHook();
            dialogInit();
            return;
        }
        releaseRectSlots(0);
        func_80082C60(0);
        return;
    }
    if (menuPageListOpen == 0) {
        sp20 = D_800D466C;
        if (gPlayMode == 0) {
            setupMenuView(1);
            noopPlayModeHook(0);
        }
        drawBorderedRect(0x28, 0x28, 0x118, 0xBE, (gPlayMode == 0) ? 0x60 : 0xB0, 0, 0, 0);
        menuPageListOpen = 1;
    }
    i = 0;
    do {
        off = i * 0x30;
        if (D_800954D1[off] == 5) {
            enterTwoPlayerMode();
        } else {
            pressedButtons = *(u16 *) &buttonsPressed[off];
            if (pressedButtons & 0x5000) {
                playMenuButtonSound(pressedButtons);
                if (gPlayMode == 0) {
                    newItemIndex = gMenuItemIndex - 1;
                    nextMenuState = 4;
                    gMenuItemIndex = newItemIndex;
                    listCursor = gMenuListIndex[(s16) newItemIndex + 3];
                }
            }
        }
        i++;
    } while (i < 2);
    loadColorRow(0x11);
    for (j = 0; j < 10; j++) {
        applyValueByMode(getRightAlignedTextX(gMenuPages[gMenuPage][j].v[0], 0xB4), j * 10 + 0x3C, gMenuPages[gMenuPage][j].v[0]);
        row = gMenuPages[gMenuPage];
        applyValueByMode(0xBC, j * 10 + 0x3C, row[j].v[gMenuRowSel[j] + 1]);
    }
}

