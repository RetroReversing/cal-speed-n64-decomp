#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s16 id;
    u8 name[0x5D6];
    s32 pad;
} Rec;

u8 *copyString(u8 *dst, u8 *src);
extern u8 D_800954D1;
extern struct { Rec *p; } gColorLookupTable;
extern u8 screenMode;
extern struct { Rec *p; } gLookupTableB;
extern u8 gNamePlayer1[];
extern u8 gNamePlayer2[];
extern s16 playerCount;
extern s32 nextMenuState;
extern s8 gSplitTimingOff;
extern Rec gPendingSaveRecData[];
extern s16 gPendingSaveSlots[];

/* When confirmed, fills the pending save records for player 1 (and player 2 in a two-player game) with their default names, then moves the menu to the next state. */ void initPendingPlayerNames(s32 confirm) {
    Rec *recs;

    if (confirm != 0) {
        gColorLookupTable.p = &gPendingSaveRecData[D_800954D1];
        gPendingSaveSlots[D_800954D1] = -1;
        copyString(gNamePlayer1, gColorLookupTable.p->name);
        gPendingSaveRecData[D_800954D1] = *gColorLookupTable.p;
        recs = gPendingSaveRecData;
        if (playerCount == 2) {
            gLookupTableB.p = &recs[screenMode];
            gPendingSaveSlots[screenMode] = -1;
            copyString(gNamePlayer2, gLookupTableB.p->name);
            recs[screenMode] = *gLookupTableB.p;
        }
        nextMenuState = 1;
        gSplitTimingOff = 2;
    }
}

