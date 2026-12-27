#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u8 gSaveSlotBuffers[];
extern u8 gSaveSlots[];
extern s32 rowHeight;
extern s32 gMaxVisibleRows;
extern s16 saveSlotListCount;
extern s16 selectedSlot;
extern s16 menuCursorIndex;
extern s16 slotOrder[];
extern s16 firstVisibleRow;
extern s16 visibleRowCount;
extern s16 gSelectedRowOnScreen;
extern s32 screenState;
extern s32 padIndex;
extern u16 gPadButtons;
/* Builds the save-slot list for the selected save file: collects the used slots into slotOrder, finds the cursor's slot, and sets the visible row window. */ void initSaveSlotList(void) {
    s16 upd1;
    s16 term0;
    volatile s32 pad[1];
    s32 slotIndex;
    s32 orderIndex;
    s32 slotOffset;
    s32 n;
    s32 rows;
    u8 slotFlags;

    *((volatile u16 *) (&gPadButtons));
    if (screenState == 0) {
        slotIndex = 0;
        rowHeight = 10;
        gMaxVisibleRows = 6;
        saveSlotListCount = 0;
        selectedSlot = 0;
        slotOffset = menuCursorIndex * 0x2300;
        do {
            slotFlags = *((u8 *) ((gSaveSlotBuffers + 0x5A1) + slotOffset));
            if ((slotFlags & 1) && (!(slotFlags & 2))) {
                slotOrder[saveSlotListCount] = slotIndex;
                upd1 = saveSlotListCount;
                upd1 += 1;
                saveSlotListCount = upd1;
            }
            slotIndex++;
            slotOffset += 0x5DC;
        } while (slotIndex < 5);
        for (orderIndex = 0; orderIndex < saveSlotListCount; orderIndex++) {
            if (*(s32 *)(gSaveSlots + padIndex * 0x30) == (s32)(menuCursorIndex * 0x2300 + gSaveSlotBuffers + 0x5A0 + slotOrder[orderIndex] * 0x5DC)) {
                selectedSlot = orderIndex;
                break;
            }
        }
        n = saveSlotListCount;
        rows = n;
        if (gMaxVisibleRows < n) {
            rows = gMaxVisibleRows;
            if (n < rows) rows = n;
            visibleRowCount = rows;
        } else {
            visibleRowCount = rows;
        }
        if (selectedSlot >= visibleRowCount) {
            term0 = selectedSlot + 1;
            firstVisibleRow = term0 - visibleRowCount;
            gSelectedRowOnScreen = visibleRowCount - 1;
        } else {
            firstVisibleRow = 0;
            gSelectedRowOnScreen = selectedSlot;
        }
    }
}

