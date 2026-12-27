#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 strcmp(u8 *s1, u8 *s2);
void sprintfFormat(u8 *dest, u8 *fmt, ...);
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
extern s16 menuCursorIndex;
extern s16 D_800E218E;
extern s16 gSaveEntryIndices[];
typedef struct { s16 id; u8 name[0x5DA]; } SaveRec;
typedef struct { u8 pad[0x5A0]; SaveRec recs[5]; u8 pad2[0x2300 - 0x5A0 - 5 * 0x5DC]; } SaveSlot;
extern SaveSlot gSaveSlotBuffers[];
extern u8 D_800E2455;
extern s32 nextMenuState;

/* Draws the current menu page, replacing the name placeholder row with the selected save slot's name. */ void drawMenuPageWithName(void) {
    u8 nameBuf[64];
    u8 *itemList[6];
    s32 i;

    for (i = 0; gMenuPageItems[gMenuPage][i] != NULL; i++) {
        if (strcmp(gMenuPageItems[gMenuPage][i], gMenuNamePlaceholder) == 0) {
            sprintfFormat(nameBuf, gSaveSlotBuffers[menuCursorIndex].recs[gSaveEntryIndices[D_800E218E]].name);
            if (nextMenuState != 0xE) {
                fitMenuText(nameBuf, nameBuf, (gMenuPageItems[gMenuPage][i + 1] != NULL) ? 0x82 : 0x7A);
            }
            if (gMenuPageItems[gMenuPage][i + 1] == NULL) {
                appendMenuText(nameBuf, D_800D29A0);
            }
            itemList[i] = nameBuf;
        } else {
            itemList[i] = gMenuPageItems[gMenuPage][i];
        }
    }
    itemList[i] = NULL;
    drawMenuLists((D_800E2455 == 0 || gDeleteConfirmOpen != 0) ? 0x5F : 0x7A, (s32 *)itemList, 0, gMenuToggleValues[gMenuPage], deleteConfirmToggle);
}

