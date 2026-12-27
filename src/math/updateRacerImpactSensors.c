#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern void updateImpactSensor(s32, void *, f32);

/* Runs the impact sensor update for the four wheel vectors and one extra vector in a racer, each with a 10000.0 limit. */ void updateRacerImpactSensors(s32 racer) {
    s16 sensor;
    s32 offset;

    for (sensor = 0; sensor < 4; sensor++) {
        offset = sensor * 12 + 0xB8;
        updateImpactSensor(sensor, (u8 *)racer + offset, 10000.0f);
    }
    updateImpactSensor(4, (u8 *)racer + 0x128, 10000.0f);
}

