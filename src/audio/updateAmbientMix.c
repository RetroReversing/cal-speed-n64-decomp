#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 id;
    char pad1[7];
    u32 percent;
} SoundRate;

typedef struct {
    u8 on;
    char pad1[3];
    u32 time;
    u32 step;
} SoundTick;

typedef struct {
    u16 startSound;
    u16 stopSound;
    u8 color;
    char pad5[3];
    s32 x;
    s32 y;
    s32 z;
    s32 radiusSq;
} SoundZone;

typedef struct {
    u8 zone;
    u8 active;
} ZoneSlot;

extern const SoundRate sSoundRates[];
extern SoundZone sSoundZones[1];
extern s8 gColorIndex;
extern ZoneSlot sZoneSlots[];
extern s16 sZoneSlotCount;
extern u16 sTickPhase;
extern u16 sRateScale;
extern u32 sMixLevel;
extern SoundTick sSoundTicks[];
extern u16 sRampFrames;

/* Ambient mix driver. event 0 resets the mix and zone slots for the current color,
 * event 1 ramps the mix level and rate scale up or down, event 2 advances the sound ticks. */
void updateAmbientMix(s16 event) {
    s16 i;
    u32 n;
    u8 id;

    switch (event) {
    case 0:
        sMixLevel = 0;
        sRampFrames = 0;
        sTickPhase = 0;
        sZoneSlotCount = 0;
        for (i = 0; i < sizeof(sSoundZones) / sizeof(SoundZone); i++) {
            if (sSoundZones[i].color == gColorIndex) {
                sZoneSlots[sZoneSlotCount].zone = i;
                sZoneSlots[sZoneSlotCount++].active = 0;
            }
        }
        for (i = 0; i < 6; i++) {
            id = sSoundRates[i].id;
            sSoundTicks[id].on = 0;
            sRateScale = 0x40;
            n = sSoundRates[i].percent * sRateScale / 100;
            if (n == 0) {
                n = 1;
            }
            n = 0x10000 / n;
            sSoundTicks[id].step = n;
            sSoundTicks[id].time = n;
        }
        break;
    case 1:
        if (sRampFrames >= 0x10) {
            sMixLevel -= sMixLevel >> 4;
        } else {
            sRampFrames++;
        }
        if (sRampFrames >= 0x10) {
            if (sMixLevel > 0x30000) {
                sRateScale -= sRateScale >> 4;
                if (sRateScale < 8) {
                    sRateScale = 8;
                }
                for (i = 0; i < 6; i++) {
                    id = sSoundRates[i].id;
                    n = sSoundRates[i].percent * sRateScale / 100;
                    if (n == 0) {
                        n = 1;
                    }
                    sSoundTicks[id].step = 0x10000 / n;
                }
            } else if (sMixLevel < 0x10000) {
                sRateScale++;
                if (sRateScale > 0x800) {
                    sRateScale = 0x800;
                }
                for (i = 0; i < 6; i++) {
                    id = sSoundRates[i].id;
                    n = sSoundRates[i].percent * sRateScale / 100;
                    if (n > 0x100) {
                        n = 0x100;
                    }
                    if (n < 2) {
                        n = 2;
                    }
                    sSoundTicks[id].step = 0x10000 / n;
                }
            }
        }
        break;
    case 2:
        sTickPhase += 0x100;
        if (sTickPhase == 0) {
            for (i = 0; i < 6; i++) {
                sSoundTicks[i].time = sSoundTicks[i].step;
            }
        }
        for (i = 0; i < 6; i++) {
            if (sSoundTicks[i].time < sTickPhase) {
                sSoundTicks[i].on = 1;
                sSoundTicks[i].time += sSoundTicks[i].step;
            } else {
                sSoundTicks[i].on = 0;
            }
        }
        break;
    }
}
