#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void playMenuSound();
s32 updatePakSaveSlots();
s32 func_80068730();
s32 playMenuButtonSound();
extern s32 menuMode;
extern char buttonsPressed[];
extern u16 menuCursorIndex;
extern u8 gSaveSlotMenu[];
extern u8 D_800E21F1[];
extern u8 D_800E21F2[];
extern u8 D_800E21F3[];
extern u8 D_800E21F4[];
extern s32 padIndex;
extern u8 D_800E2455;
extern s32 nextMenuState;
extern u8 menuItemActive[];
extern s32 gMenuButtonPressed;
extern u8 menuItemChosen[];
extern volatile u16 gPadButtons;

/**
 * local names and one comment; body unchanged
 */
void menuHandleInput(void) {
    s32 itemOffset;
    u16 buttons;
    u16 cursorUp;
    u16 cursorDown;
    u16 pressed;
    u16 temp;

    pressed = *(u16 *)(buttonsPressed + (padIndex * 0x30));
    (void) *(volatile u16 *) &gPadButtons;
    if (pressed & 0x800) {
        playMenuSound(0x52);
        cursorUp = menuCursorIndex - 1;
        menuCursorIndex = cursorUp;
        if ((s16) cursorUp < 0) {
            menuCursorIndex = 3;
        }
    } else if (pressed & 0x400) {
        playMenuSound(0x54);
        cursorDown = menuCursorIndex + 1;
        menuCursorIndex = cursorDown;
        if ((s16) cursorDown >= 4) {
            menuCursorIndex = 0;
        }
    }
    buttons = *(u16 *)(buttonsPressed + (padIndex * 0x30));
    if (buttons & 0x8000) {
        playMenuSound(0x58);
        if (*(menuItemActive + (s16) menuCursorIndex) != 0) {
            *(menuItemChosen + (s16) menuCursorIndex) = 1;
            updatePakSaveSlots(1);
            return;
        }
        itemOffset = (s16) menuCursorIndex * 6;
        if (*(gSaveSlotMenu + itemOffset) != 0) {
            if (D_800E2455 == 0) {
                func_80068730(2);
                return;
            }
            if ((*(D_800E21F2 + itemOffset) == 0) && (menuMode == 2)) {
                func_80068730(1);
                return;
            }
            if (*(s16 *)(D_800E21F4 + ((s16) menuCursorIndex * 6)) == 0) {
                if (menuMode == 2) {
                    func_80068730(4);
                    return;
                }
                goto block_19;
            }
block_19:
            if (menuMode == 4) {
                func_80068730(5);
                return;
            }
            if (menuMode == 2) {
                func_80068730(7);
                return;
            }
            if (menuMode == 3) {
                func_80068730(0);
            }
        } else {
            if (*(D_800E21F1 + itemOffset) != 0) {
                func_80068730(9);
                return;
            }
            if (*(D_800E21F3 + itemOffset) != 0) {
                func_80068730(0xA);
                return;
            }
            func_80068730(0xB);
        }
    } else if (buttons & 0x5000) {
        playMenuButtonSound(buttons);
        if ((u32) (menuMode - 2) < 2U || menuMode == 4) {
            gMenuButtonPressed = 2;
        } else {
            nextMenuState = 0xF;
        }
    }
}

