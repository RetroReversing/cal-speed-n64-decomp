#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern signed char D_80020ACA ;
void updateRacerInputs ( ) ;
s32 updatePakSaveSlots ( ) ;
void dispatchMenuInput ( void ) ;
s32 dispatchSaveSlotStatus ( ) ;
s32 func_80068730 ( ) ;
extern char D_80020AC0 [ ] ;
extern s8 gDebugEnabled ;
extern s8 gDeleteConfirmOpen ;
extern u8 D_80068848 ;
extern u16 buttonsPressed ;
extern u16 D_800954D4 ;
extern u16 D_800954D6 ;
extern u8 deleteConfirmToggle ;
extern s32 screenState ;
extern s8 D_800E2455 ;
extern s32 gMenuButtonPressed ;
extern u16 D_800F8C10 ;
extern u16 D_80134834 ;
extern u16 gPadButtons ;
extern s32 nextMenuState ;
extern s32 gPlayMode ;
/* Runs the save-error dialog for one slot each frame; returns 1 and reports the delete-confirm choice when the dialog closes. */ s32 updateSaveErrorDialog ( s32 slotIndex , u8 * deleteConfirmOut ) {
    s8 showDeleteOption;
    u16 *buttonsPtr;
    (void)*(volatile u16 *)&gPadButtons;
    if (D_80068848 == 0) {
        D_80068848 = 1;
        showDeleteOption = 0;
        if (nextMenuState == 2) {
            showDeleteOption = gPlayMode == 0;
        }
        D_800E2455 = showDeleteOption;
        gDebugEnabled = 1;
        gDeleteConfirmOpen = 1;
        dispatchSaveSlotStatus(slotIndex);
    }
    buttonsPressed = D_80134834;
    buttonsPtr = &gPadButtons;
    D_800954D4 = *buttonsPtr;
    D_800954D6 = D_800F8C10;
    dispatchMenuInput();
    updatePakSaveSlots(0);
    if (screenState == 0x13) {
        (void)*(volatile u16 *)buttonsPtr;
        D_80068848 = 0;
        if ((gMenuButtonPressed != 0) || (D_80020ACA != 0) || (nextMenuState == 0xF) || (((gPlayMode == 6) | (gPlayMode == 9)) != 0) || (((gPlayMode == 0xA) | (gPlayMode == 3)) != 0)) {
            gDebugEnabled = 0;
        } else {
            func_80068730(8);
        }
        gDeleteConfirmOpen = 0;
        *deleteConfirmOut = deleteConfirmToggle;
        updateRacerInputs();
        return 1;
    }
    return 0;
}

