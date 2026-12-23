#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void playMenuSound();
s32 func_80068730();
extern s32 menuMode;
extern char buttonsPressed[];
extern char D_800954D4[];
extern s8 gMenuMovedUp;
extern s8 gMenuMovedDown;
extern u16 gSaveEntryCount;
extern s16 menuCursorIndex;
extern u16 D_800E218E;
extern char gSaveEntryIndices[];
extern u8 gSaveSlotMenu[];
extern u16 D_800E2210;
extern s16 gSaveEntryVisibleCount;
extern s16 D_800E2214;
extern s32 padIndex;
extern s32 gMenuButtonPressed;
extern char gPendingSaveRecs[];
extern char gPendingSaveSlots[];

extern u16 gPadButtons;
/* Handles menu cursor movement from the pad (up/down, page wrap) and the menu's confirm/back buttons, then requests the matching menu action. */ void updateMenuCursorInput(void) {
    s32 menuAction;
    s16 prevListIndex;
    s16 nextListIndex;
    s16 wrappedIndex;
    
    s32 padOffset;
    s32 padButtonsCopy ;
    s32 prevIndex ;
    s32 prevSubIndex ;
    s32 nextIndex ;
    s32 nextSubIndex ;
    s32 padButtons ;

    gMenuMovedDown = 0;
    gMenuMovedUp = 0;
    *(volatile u16 *)&gPadButtons;
    if (*(gSaveSlotMenu + (menuCursorIndex * 6)) == 0) {
        func_80068730(0xB);
    }
    padButtons = *(u16 *)(buttonsPressed + (padIndex * 0x30));
    if (padButtons & 0x800) {
        playMenuSound(0x52);
        prevIndex = D_800E218E - 1;
        D_800E218E = prevIndex;
        if ((s16) prevIndex < 0) {
            D_800E218E = gSaveEntryCount - 1;
        }
        if ((s16) gSaveEntryCount > gSaveEntryVisibleCount) {
            if (D_800E2214 == 0) {
                prevSubIndex = D_800E2210 - 1;
                D_800E2210 = prevSubIndex;
                if ((s16) prevSubIndex < 0) {
                    D_800E2210 = (s16) gSaveEntryCount - 1;
                }
            } else {
                wrappedIndex = D_800E2214 - 1;
                goto block_12;
            }
        } else {
            prevListIndex = (u16) D_800E2214 - 1;
            D_800E2214 = prevListIndex;
            if ((s16) prevListIndex < 0) {
                wrappedIndex = gSaveEntryVisibleCount - 1;
block_12:
                D_800E2214 = wrappedIndex;
            }
        }
        gMenuMovedUp = 1;
    } else if (padButtons & 0x400) {
        playMenuSound(0x54);
        nextIndex = D_800E218E + 1;
        D_800E218E = nextIndex;
        if ((s16) nextIndex >= (s16) gSaveEntryCount) {
            D_800E218E = 0;
        }
        if (gSaveEntryVisibleCount < (s16) gSaveEntryCount) {
            if (D_800E2214 == (gSaveEntryVisibleCount - 1)) {
                nextSubIndex = D_800E2210 + 1;
                D_800E2210 = nextSubIndex;
                if ((s16) nextSubIndex >= (s16) gSaveEntryCount) {
                    D_800E2210 = 0;
                }
            } else {
                D_800E2214 += 1;
            }
        } else {
            nextListIndex = (u16) D_800E2214 + 1;
            D_800E2214 = nextListIndex;
            if (nextListIndex >= gSaveEntryVisibleCount) {
                D_800E2214 = 0;
            }
        }
        gMenuMovedDown = 1;
    }
    do { padOffset = padIndex * 0x30; } while (0);
    padButtonsCopy = *(u16 *)(buttonsPressed + padOffset);
    if ((((padButtonsCopy & 0x20) && (*(u16 *)(D_800954D4 + padOffset) & 0x10)) || ((*(u16 *)(D_800954D4 + padOffset) & 0x20) && (padButtonsCopy & 0x10))) && (gSaveEntryVisibleCount != 0)) {
        padButtonsCopy = (padIndex ^ 1) * 2;
        if ((menuCursorIndex != *(s16 *)(gPendingSaveSlots + padButtonsCopy)) || (menuAction = 0x14, (*(s16 *)(gSaveEntryIndices + ((s16) D_800E218E * 2)) != *(s16 *)(gPendingSaveRecs + padButtonsCopy)))) {
            playMenuSound(0xC);
            menuAction = 6;
        }
        goto block_37;
    }
    if (*(u16 *)(buttonsPressed + (padIndex * 0x30)) & 0x4000) {
        playMenuSound(0x56);
        menuAction = 8;
        if (menuMode == 4) {
            gMenuButtonPressed = 2;
            return;
        }
block_37:
        func_80068730(menuAction);
    }
}

