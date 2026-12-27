#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void refreshActorDisplay(void *);
u8 setActorFlagAndRefresh(void *, s32);
extern s32 rowHeight;
extern s32 gMaxVisibleRows;
extern u8 gMenuMovedUp;
extern u8 gMenuMovedDown;
extern s16 saveSlotListCount;
extern s16 gSaveEntryCount;
extern s16 gMenuItemCount;
extern s16 firstVisibleRow;
extern s16 visibleRowCount;
extern s16 gSaveEntryVisibleCount;
extern s16 gMenuWindowSize;
extern s32 screenState;
extern s16 playerCount;
extern s32 nextMenuState;

typedef struct {
    char pad0[0xE];
    s16 x;
    s16 y;
    char pad12[0x2];
    u16 w;
    u16 h;
    char pad18[0x4];
    u16 u0;
    u16 u1;
    s16 v0;
    s16 v1;
    char pad24[0x8];
    u32 flags;
} ArrowActor;

/* Positions one menu scroll-arrow actor and decides whether it is hidden. flags holds
 * the arrow kind in its low 3 bits (1-2 up/down, 3-4 page-style arrows) and an animation
 * frame count in the rest. Returns 1. */
s32 updateMenuArrowActor(ArrowActor *arrow) {
    u32 frame = arrow->flags >> 7;
    s32 kind = arrow->flags & 7;
    s32 pad[2];
    s32 hide;
    s32 half;

    arrow->x = ((nextMenuState != 0xE) ? 0x58 : 0x23) - (s16) arrow->w / 2;
    if (kind & 1) {
        arrow->y = 0x88 - gMaxVisibleRows * rowHeight / 2;
        if (screenState == 2) {
            arrow->y -= (nextMenuState == 0xE) ? 7 : 0x18;
        }
        arrow->u0 = 0;
        arrow->v0 = 0;
        arrow->u1 = ((s16) arrow->h >> 2) - 1;
        arrow->v1 = arrow->w - 1;
    } else {
        arrow->y = gMaxVisibleRows * rowHeight / 2 + 0x99;
        if (screenState == 2) {
            arrow->y -= (nextMenuState == 0xE) ? 4 : 0x1A;
        }
        arrow->v0 = 0;
        half = (s16) arrow->h >> 1;
        arrow->u0 = half;
        arrow->u1 = half + ((s16) arrow->h >> 2) - 1;
        arrow->v1 = arrow->w - 1;
    }
    if ((gMenuMovedUp && kind == 1) || (gMenuMovedDown && kind == 2) || (gMenuMovedUp && kind == 3) || (gMenuMovedDown && kind == 4)) {
        frame = 5;
    }
    if (frame != 0) {
        arrow->u0 += (s16) arrow->h >> 2;
        arrow->u1 += (s16) arrow->h >> 2;
        frame--;
    }
    arrow->flags = (frame << 7) | kind;
    refreshActorDisplay(arrow);
    if (kind >= 3) {
        hide = 0;
        if (playerCount == 1
            || (screenState != 0 && screenState != 5 && screenState != 2)
            || (screenState == 0 && (visibleRowCount >= saveSlotListCount - 2 || (firstVisibleRow == 0 && kind == 3)
                                     || (firstVisibleRow == saveSlotListCount - visibleRowCount && kind == 4)))
            || (screenState == 5 && gSaveEntryVisibleCount >= gSaveEntryCount)
            || (screenState == 2 && gMenuWindowSize >= gMenuItemCount)) {
            hide = 1;
        }
    } else {
        hide = 0;
        if ((screenState != 0 && screenState != 5 && screenState != 2)
            || (screenState == 0 && (visibleRowCount >= saveSlotListCount - 2 || (firstVisibleRow == 0 && kind == 1)
                                     || (firstVisibleRow == saveSlotListCount - visibleRowCount && kind == 2)))
            || (screenState == 5 && gSaveEntryVisibleCount >= gSaveEntryCount)
            || (screenState == 2 && gMenuWindowSize >= gMenuItemCount)) {
            hide = 1;
        }
    }
    setActorFlagAndRefresh(arrow, hide);
    return 1;
}
