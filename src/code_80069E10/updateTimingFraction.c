#include "common.h"

u64 osGetTime(void);
extern u64 gTimingPeriod;
extern f32 gTimingFraction;

/* Sets gTimingFraction to a 0..1 triangle wave of the OS clock, with period gTimingPeriod. */ void updateTimingFraction(void) {
    f32 phase;

    phase = (f32)osGetTime() / (f32)gTimingPeriod;
    phase += phase;
    gTimingFraction = phase - (f32)(s32)phase;
    if (gTimingFraction > 0.5f) {
        gTimingFraction = 1.0f - gTimingFraction;
    }
    gTimingFraction *= 2.0f;
}
