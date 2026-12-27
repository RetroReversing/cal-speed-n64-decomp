#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 sqrtf(f32);
void checkCarCollisions(void *);
void resetCarToTrackStart(void *, s32);
s32 findTrackSurface(void *, f32 *, f32 *, s32 *, f32 *, s32);
void updateWheelContacts(void *);

typedef struct {
    u8 pad0[0xB8];
    s32 mB8[4][3];
    u8 padE8[0x254 - 0xE8];
    f32 probe[4][3];
    u8 pad284[0x314 - 0x284];
    f32 m314[4];
    u8 pad324[0x348 - 0x324];
    f32 frame[4][9];
    u8 pad3D8[0x3D8 - 0x3D8];
    f32 m3D8;
    f32 m3DC;
    f32 m3E0;
    u8 pad3E4[0x620 - 0x3E4];
    f32 m620[4];
    f32 m630[4];
    f32 m640[4];
    f32 m650[4];
    s32 m660[4];
    u16 m670[4];
    s16 m678[4];
    u8 pad680[0x698 - 0x680];
    f32 m698;
    u8 pad69C[0x85F - 0x69C];
    s8 m85F;
    s8 m860;
    u8 pad861;
    s16 m862[4];
} CarState;

/* Updates each wheel's track contact, suspension height and surface type, normalizes the car's surface normal, and resets the car if it has fallen far below the track. */ void updateWheelSuspension(CarState *car) {
    f32 surfacePos[3];
    u8 wheelHit[4];
    s32 wheel;
    s32 k;
    u8 contactCount;
    f32 prevCompression;
    f32 clampedHeight;
    f32 groundClearance;
    f32 compressionDelta;
    f32 normLen;
    f32 invLen;
    f32 probeHeightSum;

    contactCount = 0;
    for (wheel = 0; wheel < 3; wheel++) {
        for (k = 0; k < 4; k++) {
            car->mB8[k][wheel] = 0;
        }
    }
    car->m860 = 0;
    car->m85F = 0;
    for (wheel = 3; wheel >= 0; wheel--) {
        car->m862[wheel] = 0;
    }
    updateWheelContacts(car);
    for (wheel = 0; wheel < 4; wheel++) {
        wheelHit[wheel] = findTrackSurface(car, car->probe[wheel], surfacePos, &car->m660[wheel], car->frame[wheel], wheel);
        if (wheelHit[wheel]) {
            contactCount++;
            car->m620[wheel] = car->m630[wheel] - surfacePos[1];
        }
    }
    for (wheel = 0; wheel < 4; wheel++) {
        if (!wheelHit[wheel] && contactCount < 3) {
            car->m678[wheel] = 0;
            car->m620[wheel] = (car->m630[wheel] - car->probe[wheel][1]) + -1000.0f;
        }
        prevCompression = car->m640[wheel];
        car->m640[wheel] = -car->m620[wheel];
        if (car->m620[wheel] > 3.0f) {
            car->m620[wheel] = 3.0f;
        } else if (car->m620[wheel] < -3.0f) {
            car->m620[wheel] = -3.0f;
        }
        groundClearance = car->m620[wheel];
        if (groundClearance < 0.0f) {
            groundClearance = 0.0f;
        }
        car->m630[wheel] = groundClearance;
        clampedHeight = car->m620[wheel];
        if (clampedHeight < 0.0f) {
            car->m660[wheel] = 10;
            if (car->m670[wheel] != 6) {
                car->m670[wheel] = 10;
            }
            if (clampedHeight < -0.75f) {
                car->m314[wheel] = 0.9f;
            } else if (clampedHeight < -0.5f) {
                car->m314[wheel] = 1.5f;
            } else {
                car->m314[wheel] = 0.5f;
            }
        } else if (clampedHeight > 0.5f) {
            if (car->m314[(wheel + 2) % 4] < 0.2f) {
                car->m314[(wheel + 2) % 4] += 0.2f;
            }
            car->m314[wheel] = (0.5f - clampedHeight) + 0.32;
        } else {
            car->m314[wheel] = 0.32f;
        }
        compressionDelta = (car->m640[wheel] - prevCompression) * car->m698;
        car->m650[wheel] = compressionDelta;
        if (compressionDelta < -40.0f) {
            car->m650[wheel] = -40.0f;
        } else if (compressionDelta > 40.0f) {
            car->m650[wheel] = 40.0f;
        }
    }
    normLen = sqrtf(car->m3D8 * car->m3D8 + car->m3DC * car->m3DC + car->m3E0 * car->m3E0);
    if (normLen > 0.00005f) {
        invLen = 1.0f / normLen;
        car->m3D8 *= invLen;
        car->m3DC *= invLen;
        car->m3E0 *= invLen;
    }
    if (contactCount == 0) {
        probeHeightSum = 0.0f;
        for (k = 0; k < 4; k++) {
            probeHeightSum += car->probe[k][1];
        }
        if (probeHeightSum < -3000.0f) {
            resetCarToTrackStart(car, 0);
        }
    }
    checkCarCollisions(car);
}

