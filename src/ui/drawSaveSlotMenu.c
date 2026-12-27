#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 rowHeight;
extern s16 saveSlotListCount;
extern s16 selectedSlot;
extern s16 slotOrder[];
extern s16 firstVisibleRow;
extern s16 visibleRowCount;
s16 getCenteredTextX(s32 arg0, s32 centerX);
s16 getActiveEntryAdvance(void);
void applyValueByMode(s16 value, s16 param, s32 index);
void sprintfFormat(s32 dest, s32 fmt, ...);
s32 loadColorRow();
typedef struct { s32 p[6]; } MenuPage;
extern char gSaveSlotBuffers[];
extern s32 gMenuPage;
extern MenuPage gSaveSlotMenuPages[];
extern char fmtSlotName[];
extern s16 menuCursorIndex;
typedef struct { s16 pad; char name[0x5DA]; } SlotEntry;
typedef struct { char pad[0x5A0]; SlotEntry e[5]; char rest[0x2300-0x5A0-5*0x5DC]; } SaveSlot;
#define saveSlots ((SaveSlot *)gSaveSlotBuffers)

/* Draws the save-slot list for the current page, or the menu page's items when no slots exist. */
void drawSaveSlotMenu(void) {
    char nameBuf[0x30];
    s32 rowY;
    s32 slotIdx;
    s32 row;
    s32 textX;

    textX = 0xA5;
    rowY = 0x6B;
    row = 0;
    if (visibleRowCount > 0) {
    do {
        slotIdx = row + firstVisibleRow;
        if (slotIdx >= saveSlotListCount) {
            slotIdx -= saveSlotListCount;
        }
        sprintfFormat((s32)nameBuf, (s32)fmtSlotName, (s32)(menuCursorIndex * 0x2300 + gSaveSlotBuffers + 0x5A0 + slotOrder[slotIdx] * 0x5DC + 2));
        loadColorRow((-(slotIdx == selectedSlot) & 0x13) | 1);
        applyValueByMode(getCenteredTextX((s32)nameBuf, textX), rowY, (s32)nameBuf);
        row++;
        rowY += rowHeight;
    } while (row < visibleRowCount);
    }
    if (saveSlotListCount == 0) {
        loadColorRow(1);
        rowY = 0x78;
        for (row = 0; gSaveSlotMenuPages[gMenuPage].p[row] != 0; row++) {
            applyValueByMode(getCenteredTextX(gSaveSlotMenuPages[gMenuPage].p[row], (s16)textX), rowY, gSaveSlotMenuPages[gMenuPage].p[row]);
            rowY += getActiveEntryAdvance();
        }
    }
}
