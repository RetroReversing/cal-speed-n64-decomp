#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 getPakFreeBlocks(s32);
extern u16 gPadButtons;
extern u16 gMenuItemCount;
extern s16 menuCursorIndex;
extern s16 gMenuCursor;
extern u16 gPakFileIndices[];
extern u16 gMenuScrollTop;
extern s16 gMenuWindowSize;
extern s16 gMenuWindowRow;
extern s16 gPakFreeBlockCount;

/* Removes entry index from the pak file list: moves the cursor up and scrolls the window when the removed entry was above or at it, shifts the remaining indices down, then recounts the free blocks. */
void removePakMenuItem(s32 index) {
    s32 itemCount;
    u16 scrollTop;
    s16 cursor;

    (void)*(volatile u16 *)&gPadButtons;
    itemCount = gMenuItemCount;
    gMenuItemCount = itemCount - 1;
    if (gMenuCursor >= index) {
        cursor = gMenuCursor - 1;
        gMenuCursor = cursor;
        if (cursor < 0) {
            gMenuCursor = itemCount - 2;
        }
        if (gMenuWindowSize < (s16)(itemCount - 1)) {
            if (gMenuWindowRow == 0) {
                scrollTop = gMenuScrollTop - 1;
                gMenuScrollTop = scrollTop;
                if ((s16)scrollTop < 0) {
                    gMenuScrollTop = itemCount - 2;
                }
            } else {
                gMenuWindowRow -= 1;
            }
        }
    }
    for (; index < (s16)gMenuItemCount; index++) {
        gPakFileIndices[index] = gPakFileIndices[index + 1];
    }
    gPakFreeBlockCount = getPakFreeBlocks(menuCursorIndex);
}

