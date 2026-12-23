#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 readPakFileStates(s16, char *);
s16 getPakFreeBlocks(s16);
extern u16 gPadButtons;
extern s32 rowHeight;
extern s32 gMaxVisibleRows;
extern s16 gMenuItemCount;
extern s16 menuCursorIndex;
extern s16 gMenuCursor;
extern u16 gPakFileIndices[];
extern u16 gMenuScrollTop;
extern s16 gMenuWindowSize;
extern s16 gMenuWindowRow;
extern s16 gPakFreeBlockCount;
extern char gPakFileStates[];
extern s32 nextMenuState;

/* Rebuilds the pak file menu: reads the file states and free block count for the cursor's pak, lists the occupied slots in gPakFileIndices (all slots in menu state 0xE), and sets the row height and visible window size. */ void buildPakFileMenu(void) {
    s32 slot;
    s32 unusedOffset;
    s32 visibleCount;
    
    volatile s16 upd1;

    (void)*(volatile u16 *)&gPadButtons;
    rowHeight = (nextMenuState == 0xE) ? 0xA : 0x19;
    gMaxVisibleRows = (nextMenuState == 0xE) ? 0xA : 3;
    gMenuCursor = 0;
    gMenuWindowRow = 0;
    gMenuScrollTop = 0;
    gMenuItemCount = 0;
    readPakFileStates(menuCursorIndex, gPakFileStates);
    gPakFreeBlockCount = getPakFreeBlocks(menuCursorIndex);
    slot = 0;
    do {
        if ((nextMenuState == 0xE) || (*(s32 *)(gPakFileStates + (slot << 5)) != 0)) {
s16 __block_upd1;

            gPakFileIndices[gMenuItemCount] = (u16)slot;
            __block_upd1 = gMenuItemCount;
            __block_upd1 += 1;
            gMenuItemCount = __block_upd1;
        }
        slot += 1;
    } while (slot < 0x10);
    slot = gMenuItemCount;
    visibleCount = (s16)slot;
    if (slot > gMaxVisibleRows + 2) {
        visibleCount = gMaxVisibleRows;
        if (slot < visibleCount) {
            visibleCount = slot;
        }
    }
    gMenuWindowSize = visibleCount;
}

