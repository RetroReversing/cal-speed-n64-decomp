#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void drawCursorNumber(void);
void drawMenuLists();
extern u8 gDeleteConfirmOpen;
extern s32 gMenuPage;
extern char D_800B2A40[];
extern char gMenuPagePrimaryEntries[];
extern char D_800B30DC[];
extern char D_800B3100[];
extern u8 deleteConfirmToggle;
extern u8 D_800E2455;
extern u8 D_800E2456;

/* Draws the cursor number and the current menu page's entry lists; the list moves down while the delete confirm is open. */
void drawMenuEntryPage(void) {
    s32 listY;
    char *entries;

    drawCursorNumber();
    listY = 0x5F;
    if ((D_800E2455 != 0) && (gDeleteConfirmOpen == 0)) {
        listY = 0x7A;
    }
    if (D_800E2456 != 0) {
        entries = gMenuPagePrimaryEntries + gMenuPage * 0x10;
    } else {
        entries = D_800B30DC + gMenuPage * 0xC;
    }
    drawMenuLists(listY, entries, (gMenuPage * 0x14) + D_800B3100, (gMenuPage * 8) + D_800B2A40, (s32) deleteConfirmToggle);
}
