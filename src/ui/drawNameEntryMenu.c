#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 strcmp(u8 *s1, u8 *s2);
void encodeMenuText(u8 *dst, u8 *src, u8 n);
void drawMenuLists(s32 arg0, s32 *arg1, s32 *arg2, s32 *arg3, u8 arg4);
void fitMenuText(u8 *arg0, u8 *arg1, s16 arg2);
void appendMenuText(u8 *a, u8 *b);
extern u8 gDeleteConfirmOpen;
extern s32 gMenuPage;
extern s32 gMenuToggleValues[][2];
extern u8 *gMenuPageItems[][5];
extern u8 gMenuNamePlaceholder[];
extern u8 D_800D29A0[];
extern u8 deleteConfirmToggle;
extern s16 gMenuCursor;
extern s16 gPakFileIndices[];
extern u8 D_800E2236[][32];
extern u8 D_800E2455;
extern s32 nextMenuState;

/* Draws the current menu page, with the name placeholder replaced by the name picked at the cursor (arrows added when it can move), then the toggle values. */ void drawNameEntryMenu(void) {
    u8 nameBuf[64];
    u8 *itemList[6];
    s32 itemIndex;

    for (itemIndex = 0; gMenuPageItems[gMenuPage][itemIndex] != NULL; itemIndex++) {
        if (strcmp(gMenuPageItems[gMenuPage][itemIndex], gMenuNamePlaceholder) == 0) {
            encodeMenuText(nameBuf, D_800E2236[gPakFileIndices[gMenuCursor]], 16);
            if (nextMenuState != 0xE) {
                fitMenuText(nameBuf, nameBuf, (gMenuPageItems[gMenuPage][itemIndex + 1] != NULL) ? 0x82 : 0x7A);
            }
            if (gMenuPageItems[gMenuPage][itemIndex + 1] == NULL) {
                appendMenuText(nameBuf, D_800D29A0);
            }
            itemList[itemIndex] = nameBuf;
        } else {
            itemList[itemIndex] = gMenuPageItems[gMenuPage][itemIndex];
        }
    }
    itemList[itemIndex] = NULL;
    drawMenuLists((D_800E2455 == 0 || gDeleteConfirmOpen != 0) ? 0x5F : 0x7A, (s32 *)itemList, 0, gMenuToggleValues[gMenuPage], deleteConfirmToggle);
}

