#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void stopSoundsById(s32 soundId);
void playMenuSound(s32 soundCmd);
f32 soundIdOrDefault(u16 id, f32 fallback);
f32 soundIdOrFallback(u16 id, f32 fallback);

typedef struct {
    u16 startSound;
    u16 stopSound;
    s32 pad4;
    s32 x;
    s32 y;
    s32 z;
    s32 radiusSq;
} SoundZone;

typedef struct {
    u8 zone;
    u8 active;
} ZoneSlot;

typedef struct {
    s16 m0;
    char pad2[0x2];
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    u8 m14;
    char pad15[0x3];
} IndexedRow;

extern SoundZone sSoundZones[];
extern ZoneSlot sZoneSlots[];
extern IndexedRow gMoobTable[];
extern s16 currentRacerIndex;
extern s16 sZoneSlotCount;
extern s16 D_8013435C;
extern s8 gTurboActive;
extern s8 gSpeedLockActive;
extern s8 D_80151C02[][0x2C8];
extern s16 gMoobCount;
extern u8 D_8016D924;
extern s32 gPlayMode;

/* Starts and stops positional ambient sounds for the listener at (posX, posY, posZ):
 * sound zones start when the listener is inside them, and point emitters fade with distance. */
void updateAmbientSounds(s32 posX, s32 posY, s32 posZ) {
    s16 i;
    u8 zoneId;
    s32 dx;
    s32 dy;
    s32 dz;
    f32 distSq;
    f32 radius;
    f32 volume;
    u16 startSoundId;
    u16 stopSoundId;

    for (i = 0; i < sZoneSlotCount; i++) {
        zoneId = sZoneSlots[i].zone;
        dx = (posX >> 7) - sSoundZones[zoneId].x;
        dy = (posY >> 7) - sSoundZones[zoneId].y;
        dz = (posZ >> 7) - sSoundZones[zoneId].z;
        distSq = dx * dx + dy * dy + dz * dz;
        if (distSq < (f32) sSoundZones[zoneId].radiusSq && D_8016D924 == 0) {
            if (sZoneSlots[i].active == 0 && D_8013435C < 2) {
                startSoundId = sSoundZones[zoneId].startSound;
                sZoneSlots[i].active = 1;
                playMenuSound(startSoundId);
                D_8013435C++;
            }
        } else if (sZoneSlots[i].active == 1) {
            stopSoundId = sSoundZones[zoneId].stopSound;
            sZoneSlots[i].active = 0;
            playMenuSound(stopSoundId);
            D_8013435C--;
        }
    }
    for (i = 0; i < gMoobCount; i++) {
        dx = (posX >> 7) - gMoobTable[i].m4;
        dy = (posY >> 7) - gMoobTable[i].m8;
        dz = (posZ >> 7) - gMoobTable[i].mC;
        radius = gMoobTable[i].m10;
        distSq = dx * dx + dy * dy + dz * dz;
        if (distSq < radius && gSpeedLockActive == 0 && gPlayMode == 3 && gTurboActive == 0
            && D_80151C02[currentRacerIndex][0] != 1 && D_8016D924 == 0) {
            volume = (radius - distSq) / radius;
            if (gMoobTable[i].m14 == 0 && D_8013435C < 2) {
                gMoobTable[i].m14 = 1;
                soundIdOrFallback(gMoobTable[i].m0, volume);
                D_8013435C++;
            } else {
                soundIdOrDefault(gMoobTable[i].m0, volume);
            }
        } else if (gMoobTable[i].m14 == 1) {
            gMoobTable[i].m14 = 0;
            stopSoundsById(gMoobTable[i].m0);
            D_8013435C--;
        }
    }
}
