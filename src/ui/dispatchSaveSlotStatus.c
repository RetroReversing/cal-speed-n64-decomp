#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
u16 func_80068730(s32);
extern u8 gDeleteConfirmOpen;
extern s8 deleteConfirmToggle;
extern s16 menuCursorIndex;
extern u8 D_800E2456;
extern u8 gPlayer1HasRumblePak[];
extern s8 gSelectedSaveSlot;
extern s8 saveSlotStatus[];
extern u16 gPadButtons[];

/* Handles a pending status code for a save slot: selects the slot, picks the matching dialog and shows it. */
void dispatchSaveSlotStatus(s32 slot) {
    s32 status;
    s32 dialog;

    status = saveSlotStatus[slot];
    *(volatile u16 *)&gPadButtons[0];
    if (status != 0) {
        saveSlotStatus[slot] = 0;
        gSelectedSaveSlot = slot;
        if (gDeleteConfirmOpen != 0) {
            menuCursorIndex = slot;
        }
        D_800E2456 = gPlayer1HasRumblePak[slot];
        switch (status) {
        case 1: dialog = 0xB; break;
        case 2: dialog = 0xC; break;
        case 3:
            dialog = 0xD;
            if (gDeleteConfirmOpen != 0) {
                dialog = 0xE;
            }
            break;
        case 7:
            dialog = 0xF;
            deleteConfirmToggle = 0;
            break;
        case 8:
            deleteConfirmToggle = 0;
            dialog = 0xF;
            break;
        case 6: dialog = 0x10; break;
        case -1: dialog = 0x11; break;
        case 10: dialog = 0x12; break;
        default: dialog = 0xE; break;
        }
        func_80068730(dialog);
    }
}

