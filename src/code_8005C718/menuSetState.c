#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { s32 w[40]; } Blk40;

void releaseHeldActorAndSlot(void);
void flushSaveSlots(s32);
void refreshSaveSlotMenu(void);
void pollSaveSlotChanges(void);
void dispatchMenuInput(void);
void func_80068730(s32);
void setupMenuView(s32);
void freeActor(s32);
s32 spawnActorBatch(s32, s32, void *, s32);
extern s8 gDebugEnabled;
extern volatile s32 menuMode;
extern u8 D_80068840;
extern u8 D_80068841;
extern s32 D_80068844;
extern u16 buttonsPressed;
extern u16 D_800954D4;
extern u16 D_800954D6;
extern s32 *gColorLookupTable;
extern s32 *gLookupTableB;
extern Blk40 D_800D288C;
extern s16 menuCursorIndex;
extern s32 padIndex;
extern u8 D_800E2455;
extern s32 gMenuButtonPressed;
extern u8 D_800E2474;
extern u8 D_800E2475;
extern u16 D_800F8C10;
extern u16 D_80134834;
extern u16 gPadButtons;
extern s16 playerCount;
extern s32 gPendingSaveRecData;
extern s32 D_8016954C;
extern s16 gPendingSaveSlots;
extern s16 D_8016D174;

/* Opens the menu in a mode for a pad when openRequest is nonzero, or closes it when zero; returns gMenuButtonPressed. */ /* Opens the menu in a mode for a pad when closeRequest is nonzero, or closes it when zero; returns gMenuButtonPressed. */ s32 menuSetState(u8 openRequest, s32 pad, s32 mode) {
    Blk40 menuData;

    (void)*(volatile u16 *)&gPadButtons;
    gMenuButtonPressed = 0;
    if (openRequest == 0) {
        gMenuButtonPressed = 1;
    } else {
        if (D_80068841 == 0) {
            menuData = D_800D288C;
            if (mode > 0) {
                D_800E2455 = 1;
            }
            padIndex = pad;
            menuMode = mode;
            if (D_80068840 != 0) {
                D_800E2474 = 0;
                D_800E2475 = 0;
                D_80068840 = 0;
            }
            if (menuMode != 1) {
                gDebugEnabled = 1;
            }
            switch (mode) {
            case 1:
                if (D_800E2474 == 0) {
                    gColorLookupTable = &gPendingSaveRecData;
                    gPendingSaveSlots = -1;
                }
                if (playerCount >= 2 && D_800E2475 == 0) {
                    gLookupTableB = &D_8016954C;
                    D_8016D174 = -1;
                }
                gMenuButtonPressed = 1;
                break;
            case 2:
            case 3:
            case 4:
                func_80068730(8);
                menuCursorIndex = 0;
                break;
            }
            if (D_800E2455 == 0) {
                (void)*(volatile u16 *)&gPadButtons;
                func_80068730(8);
                refreshSaveSlotMenu();
            }
            if (menuMode == 0) {
                setupMenuView(1);
                D_80068844 = spawnActorBatch(0, 0, &menuData, 4);
            }
            D_80068841 = 1;
        }
        if (D_800E2455 != 0) {
            switch (menuMode) {
            case 2:
            case 3:
            case 4:
                pollSaveSlotChanges();
                dispatchMenuInput();
                break;
            }
        } else {
            buttonsPressed = D_80134834;
            D_800954D4 = *(volatile u16 *)&gPadButtons;
            D_800954D6 = D_800F8C10;
            dispatchMenuInput();
        }
    }
    if (gMenuButtonPressed > 0) {
        if (gMenuButtonPressed != 2) {
            flushSaveSlots(1);
        }
        if (D_80068841 != 0) {
            D_80068841 = 0;
            if (D_80068844 != 0) {
                freeActor(D_80068844);
                D_80068844 = 0;
            }
        }
        if (D_800E2455 == 0) {
            releaseHeldActorAndSlot();
        }
        gDebugEnabled = 0;
    }
    return gMenuButtonPressed;
}

