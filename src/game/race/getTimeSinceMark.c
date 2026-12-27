#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern volatile f32 gGameTime;
extern f32 gTimeMark;

/* Returns the game time elapsed since gTimeMark. If the mark is in the future it is reset to 0 and the full game time is returned. */ f32 getTimeSinceMark(void) {
    if (gGameTime >= gTimeMark) {
        return gGameTime - gTimeMark;
    }
    gTimeMark = 0.0f;
    return gGameTime;
}

