#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void markSaveRange(s32, s32);
void initTextWindow(void *, s32);
void refreshSaveSlotMenu(void);
extern s16 menuCursorIndex;
extern s16 gNameEntrySlot;
extern s16 nameCursor;
extern s16 nameLength;
extern void *nameBuf;
extern s32 padIndex;
extern u16 gPadButtons;
typedef struct { u8 b0; u8 flags; u8 rest[0x5DA]; } SaveEntry;
typedef struct { u8 hdr[0x5A0]; SaveEntry e[5]; u8 pad[0x14]; } SaveSlot;
extern SaveSlot gSaveSlotBuffers[];

/* Starts name entry in the first save entry of the selected slot that is neither in use nor locked: it resets the cursor, marks the entry as being named, and opens the text window. Does nothing when every entry is taken. */
void startNameEntry(void) {
    s32 i;

    *(volatile u16 *)&gPadButtons;
    nameCursor = 0;
    for (i = 0; i < 5; i++) {
        if (!(gSaveSlotBuffers[menuCursorIndex].e[i].flags & 1)
            && !(gSaveSlotBuffers[menuCursorIndex].e[i].flags & 2)) {
            nameBuf = &gSaveSlotBuffers[menuCursorIndex].e[i];
            gNameEntrySlot = i;
            initTextWindow(nameBuf, padIndex);
            nameLength = 0;
            ((SaveEntry *)nameBuf)->flags |= 2;
            markSaveRange((s32)&((SaveEntry *)nameBuf)->flags, 1);
            refreshSaveSlotMenu();
            return;
        }
    }
}
