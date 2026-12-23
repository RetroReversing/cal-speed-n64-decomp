#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern f32 gFrameDeltaSec;
extern char gRacerSpeeds[];
extern char gRacerRecords[];

/* Projects the racer forward by its velocity over the frame, then returns whether the object is within a range chosen by its type (squared distance compared against the limit). */ s32 isObjectInRacerRange(void *obj, s16 racerIdx) {
    f32 v[3];
    f32 range;
    f32 distSq;
    f32 moveScale;
    f32 *racerRec;

    racerRec = (f32 *) (gRacerRecords + racerIdx * 0x2C8);
    moveScale = (*(f32 *) (gRacerSpeeds + racerIdx * 0x8B4) / 100.0f) * gFrameDeltaSec;
    v[0] = (*(f32 *) ((char *) obj + 0x2C) - racerRec[3] * moveScale) - racerRec[0];
    v[1] = (*(f32 *) ((char *) obj + 0x30) - racerRec[4] * moveScale) - racerRec[1];
    v[2] = (*(f32 *) ((char *) obj + 0x34) - racerRec[5] * moveScale) - racerRec[2];
    distSq = v[0] * v[0] + v[1] * v[1] + v[2] * v[2];
    switch (*(s16 *) ((char *) obj + 0x62)) {
    case 0xEC:
    case 0xF5:
    case 0xFC:
    case 0x106:
    case 0x110:
    case 0x119:
        range = 500.0f;
        break;
    case 0xBF:
    case 0xC5:
        range = 300.0f;
        break;
    case 0x97:
    case 0x9D:
    case 0xA6:
        range = 50.0f;
        break;
    default:
        range = 75.0f;
        break;
    }
    return distSq < range;
}

