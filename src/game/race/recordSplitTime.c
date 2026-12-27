#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 getTimeSinceMark();
extern u8 gSplitCounts[];
extern f32 gSplitTimes[][8];
extern s16 playerCount;
extern s32 gRacerSelectMode;
extern u8 gSplitTimingOff;

/* Records the current time as the next split for racer, if split timing is on, the mode allows it, and the racer is a player. Each stored split is the time since the previous one, up to eight splits per racer. */
void recordSplitTime(s32 racer) {
    s32 i;
    f32 elapsed;

    elapsed = getTimeSinceMark();
    if ((gSplitTimingOff == 0) && ((u32) (gRacerSelectMode - 2) >= 2U) && (racer < playerCount)) {
        gSplitTimes[racer][gSplitCounts[racer]] = elapsed;
        for (i = 0; i < gSplitCounts[racer]; i++) {
            gSplitTimes[racer][gSplitCounts[racer]] -= gSplitTimes[racer][i];
        }
        gSplitCounts[racer]++;
    }
}
