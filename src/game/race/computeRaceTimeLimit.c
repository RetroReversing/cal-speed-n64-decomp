#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 getNextTrackSegment(s32 arg0);
extern s16 gLapCount;
extern s8 gRaceDifficulty;
extern char gTrackData[];
extern s16 gSlotIndex;

/* Returns the time limit for a race: a base time plus segment times along the track for each lap, scaled by race difficulty. */ f32 computeRaceTimeLimit(void) {
    s32 lapsDone;
    s32 counting;
    s32 segment;
    f32 time;
    f32 diffSteps;
    char *segData;
    s32 lapInc;

    s32 isStartSeg;
    lapsDone = 0;
    counting = gSlotIndex == 0;
    segment = gSlotIndex;
    time = (f32) M2C_FIELD(gTrackData, s16 *, 0) + (f32) ((5 - gRaceDifficulty) * 4);
    {
        while (lapsDone < gLapCount) {
            segment = getNextTrackSegment(segment);
            isStartSeg = (segment == M2C_FIELD(gTrackData, s16 *, 4)); lapInc = isStartSeg & counting;
            lapsDone += lapInc;
            if (counting == 0 && segment == M2C_FIELD(gTrackData, s16 *, 6)) {
                counting = 1;
            }
            if (segment != M2C_FIELD(gTrackData, s16 *, 4) || lapsDone != gLapCount) {
                segData = gTrackData + 0x2A + ((segment * 5) * 16);
                if (lapsDone != 0) {
                    segData += 2;
                }
                diffSteps = (f32) (5 - gRaceDifficulty);
                time += (f32) *(s16 *) segData * ((diffSteps * 0.05f) + 1.0f) * ((diffSteps / 5.0f) + 1.0f);
            }
        }
    }
    return time + 30.0f;
}

