#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 sqrtf(f32);
extern f32 gGameTime;

typedef struct {
    f32 max;
    f32 x;
    f32 y;
    f32 z;
    f32 time;
    u8 hit;
    char pad15[0x3];
} Sensor;

typedef struct {
    Sensor s[2];
} SensorRow;

extern SensorRow gRacerSubEntries[];

/* Updates one racer impact sensor: keeps the largest impulse seen above minMagnitude, and marks it hit once the contact has been quiet for 0.1 seconds. */ void updateImpactSensor(s16 racer, f32 *impulse, f32 minMagnitude) {
    f32 magnitude;
    s32 sensorIdx = 0;

    if (gRacerSubEntries[racer].s[sensorIdx].hit != 0) {
        return;
    }
    if (gRacerSubEntries[racer].s[sensorIdx].time != 0.0f && gRacerSubEntries[racer].s[sensorIdx].max == 0.0f) {
        if (impulse[0] == 0.0f && impulse[1] == 0.0f && impulse[2] == 0.0f) {
            if (gGameTime - gRacerSubEntries[racer].s[sensorIdx].time > 0.5f) {
                gRacerSubEntries[racer].s[sensorIdx].time = 0.0f;
            }
        } else {
            gRacerSubEntries[racer].s[sensorIdx].time = gGameTime;
        }
        return;
    }
    if (impulse[0] != 0.0f || impulse[1] != 0.0f || impulse[2] != 0.0f) {
        magnitude = sqrtf(impulse[0] * impulse[0] + impulse[1] * impulse[1] + impulse[2] * impulse[2]);
        if (minMagnitude < magnitude && gRacerSubEntries[racer].s[sensorIdx].max < magnitude) {
            gRacerSubEntries[racer].s[sensorIdx].max = magnitude;
            gRacerSubEntries[racer].s[sensorIdx].x = impulse[0];
            gRacerSubEntries[racer].s[sensorIdx].y = impulse[1];
            gRacerSubEntries[racer].s[sensorIdx].z = impulse[2];
            gRacerSubEntries[racer].s[sensorIdx].time = gGameTime;
        }
    }
    if (gRacerSubEntries[racer].s[sensorIdx].time != 0.0f && gGameTime - gRacerSubEntries[racer].s[sensorIdx].time > 0.1f) {
        gRacerSubEntries[racer].s[sensorIdx].hit = 1;
        gRacerSubEntries[racer].s[sensorIdx].time = gGameTime;
    }
}

