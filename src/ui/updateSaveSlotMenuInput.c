#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void playMenuSound(s32);
void playMenuButtonSound(s32);
void func_80068730(s32);
typedef struct { u8 b0; u8 flags; u8 rest[2]; s32 data[0x176]; } SaveEntry;
typedef struct { u8 hdr[0x5A0]; SaveEntry e[5]; u8 pad[0x14]; } SaveSlot;
extern SaveSlot gSaveSlotBuffers[];
extern SaveEntry gPendingSaveRecData[];
extern u8 gDeleteConfirmOpen;
extern s32 menuMode;
extern u8 buttonsPressed[];
extern u8 gSaveSlots[];
extern s8 gMenuMovedUp;
extern s8 gMenuMovedDown;
extern s16 saveSlotListCount;
extern s16 selectedSlot;
extern s16 menuCursorIndex;
extern s16 slotOrder[];
extern s16 firstVisibleRow;
extern s16 visibleRowCount;
extern s16 gSelectedRowOnScreen;
extern s32 screenState;
extern s32 padIndex;
extern s32 gMenuButtonPressed;
extern u8 D_800E2474[];
extern s16 playerCount;
extern s16 gPendingSaveRecs[];
extern s16 gPendingSaveSlots[];
extern u16 gPadButtons;

/* Handles one frame of the save-slot picker: D-pad up/down moves the list cursor, A or Start
 * picks the highlighted save for this pad, and B backs out unless it is the last player. */
void updateSaveSlotMenuInput(void) {
    u16 pressed;
    u16 buttons;
    s32 pad;
    s32 row;
    SaveEntry *entries;

    *(volatile u16 *)&gPadButtons;
    gMenuMovedDown = 0;
    gMenuMovedUp = 0;
    if (menuMode == 3) {
        pressed = *(u16 *)(buttonsPressed + padIndex * 0x30);
        if (pressed & 0x800) {
            playMenuSound(0x52);
            if (selectedSlot > 0) {
                selectedSlot--;
                if (saveSlotListCount > visibleRowCount) {
                    if (gSelectedRowOnScreen == 0) {
                        if (firstVisibleRow > 0) {
                            firstVisibleRow--;
                        } else {
                            gSelectedRowOnScreen--;
                        }
                    } else {
                        gSelectedRowOnScreen--;
                    }
                }
            }
            gMenuMovedUp = 1;
        } else if (pressed & 0x400) {
            playMenuSound(0x54);
            if (selectedSlot < saveSlotListCount - 1) {
                selectedSlot++;
                if (visibleRowCount < saveSlotListCount) {
                    if (gSelectedRowOnScreen == visibleRowCount - 1) {
                        if (firstVisibleRow < saveSlotListCount - 1) {
                            firstVisibleRow++;
                        }
                    } else {
                        gSelectedRowOnScreen++;
                    }
                }
            }
            gMenuMovedDown = 1;
        }
    }
    buttons = *(u16 *)(buttonsPressed + padIndex * 0x30);
    if ((buttons & 0x9000) && saveSlotListCount != 0 && gDeleteConfirmOpen == 0) {
        playMenuButtonSound(buttons);
        if (menuCursorIndex == gPendingSaveSlots[padIndex ^ 1] && slotOrder[selectedSlot] == gPendingSaveRecs[padIndex ^ 1]) {
            func_80068730(0x15);
            return;
        }
        gPendingSaveRecData[padIndex] = *(gSaveSlotBuffers[menuCursorIndex].e + slotOrder[selectedSlot]);
        pad = padIndex;
        entries = gPendingSaveRecData;
        do {
            row = selectedSlot;
        } while (0);
        *(SaveEntry **)(gSaveSlots + pad * 0x30) = &entries[pad];
        do {
            gPendingSaveSlots[pad] = menuCursorIndex;
            D_800E2474[pad] = 1;
            gMenuButtonPressed = 1;
            gPendingSaveRecs[pad] = slotOrder[row];
        } while (0);
        return;
    }
    if ((*(u16 *)(buttonsPressed + padIndex * 0x30) & 0x4000) && (playerCount == 1 || screenState != 7)) {
        playMenuSound(0x56);
        gMenuButtonPressed = 2;
    }
}
