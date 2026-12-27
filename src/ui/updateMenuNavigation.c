#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void playMenuSound(s32);
s32 func_80068730();
extern char buttonsPressed[];
extern char D_800954D4[];
extern s8 gMenuMovedUp;
extern s8 gMenuMovedDown;
extern u16 gMenuItemCount;
extern u16 gMenuCursor;
extern s16 gPakFileIndices[];
extern u16 gMenuScrollTop;
extern s16 gMenuWindowSize;
extern s16 gMenuWindowRow;
extern char gPakFileStates[];
extern s32 padIndex;
extern u16 gPadButtons;

/* Moves the menu cursor and its scroll window on up/down presses with sound feedback, then fires a menu action for the confirm or back buttons. */ void updateMenuNavigation(void) {
    s32 actionId;
    s32 padOffset;
    s32 heldButtons;
    s32 prevButtons;
    s32 padButtons;
    s32 newCursor;
    s32 newScrollTop;
    s32 nextCursor;
    s32 nextScrollTop;

    *(volatile u16 *)&gPadButtons;
    padButtons = *(u16 *)(buttonsPressed + (padIndex * 0x30));
    gMenuMovedDown = 0;
    gMenuMovedUp = 0;
    if (padButtons & 0x800) {
        playMenuSound(0x52);
        newCursor = gMenuCursor - 1;
        gMenuCursor = newCursor;
        if ((s16) newCursor < 0) {
            gMenuCursor = gMenuItemCount - 1;
        }
        if (gMenuWindowSize < (s16) gMenuItemCount) {
            if (gMenuWindowRow == 0) {
                newScrollTop = gMenuScrollTop - 1;
                gMenuScrollTop = newScrollTop;
                if ((s16) newScrollTop < 0) {
                    gMenuScrollTop = (s16) gMenuItemCount - 1;
                }
            } else {
                gMenuWindowRow -= 1;
            }
        }
        gMenuMovedUp = 1;
    } else if (padButtons & 0x400) {
        playMenuSound(0x54);
        nextCursor = gMenuCursor + 1;
        gMenuCursor = nextCursor;
        if ((s16) nextCursor >= (s16) gMenuItemCount) {
            gMenuCursor = 0;
        }
        if (gMenuWindowSize < (s16) gMenuItemCount) {
            if (gMenuWindowRow == (gMenuWindowSize - 1)) {
                nextScrollTop = gMenuScrollTop + 1;
                gMenuScrollTop = nextScrollTop;
                if ((s16) nextScrollTop >= (s16) gMenuItemCount) {
                    gMenuScrollTop = 0;
                }
            } else {
                gMenuWindowRow += 1;
            }
        }
        gMenuMovedDown = 1;
    }
    do { padOffset = padIndex * 0x30; } while (0);
    heldButtons = *(u16 *)(buttonsPressed + padOffset);
    if (((heldButtons & 0x20) && (*(u16 *)(D_800954D4 + padOffset) & 0x10)) || ((prevButtons = *(u16 *)(D_800954D4 + padOffset), (prevButtons & 0x20)) && ((heldButtons & 0x10) || (prevButtons & 0x10)))) {
        playMenuSound(0xC);
        actionId = 3;
        if (*(s32 *)(gPakFileStates + (gPakFileIndices[(s16) gMenuCursor] << 5)) == 0) {
            return;
        }
        goto block_call;
    } else if (*(u16 *)(buttonsPressed + (padIndex * 0x30)) & 0x5000) {
        playMenuSound(0x56);
        actionId = 8;
block_call:
        func_80068730(actionId);
    }
}

