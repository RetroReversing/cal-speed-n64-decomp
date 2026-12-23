#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 sqrtf(f32);
f32 getBankEntryFloat(s32);
void calcObjectWorldPos(f32 *, s32);

typedef struct ObjRecord {
    struct ObjRecord *next;
    s32 id;
    f32 m[3][3];
    f32 pos[3];
    u8 pad38[0x50 - 0x38];
    s16 unk50;
    u8 pad52[0x54 - 0x52];
    f32 radius;
    u8 pad58[0x60 - 0x58];
    s8 unk60;
    u8 pad61[0x6C - 0x61];
} ObjRecord;

typedef struct {
    s16 unk0;
    s16 count;
    f32 radius;
    f32 center[3];
    f32 min[3];
    f32 max[3];
    ObjRecord *first;
    ObjRecord *last;
} ObjZone;

typedef struct {
    f32 (*m)[3];
    u8 pad4[0x38 - 4];
} ObjEntry;

extern s8 gObjectPoolOverflow;
extern ObjZone gObjectZones[];
extern s16 gObjectZoneCount;
extern s16 gObjectRecordHighWater;
extern s16 gObjectRecordCount;
extern ObjRecord gObjectRecords[];
extern ObjEntry gObjectEntries[];

/* Adds a record for objectId with a bounding radius from bank entry radiusIndex and a copy of the object's matrix. The record joins the first zone that stays under the size limits, otherwise it starts a new zone. Returns NULL and sets gObjectPoolOverflow when the record table is full. */
ObjRecord *addObjectRecord(s32 radiusIndex, s32 objectId) {
    f32 boundMin[3];
    f32 boundMax[3];
    ObjRecord *rec;
    ObjZone *zone;
    f32 radius;
    f32 mergedRadius;
    f32 edge;
    f32 distSq;
    s16 index;
    s16 i;
    s16 j;
    s16 joinedZone;

    index = gObjectRecordCount;
    if (index >= 300) {
        gObjectPoolOverflow = 1;
        return NULL;
    }
    gObjectRecordCount = index + 1;
    rec = &gObjectRecords[index];
    rec->unk50 = -1;
    rec->next = NULL;
    rec->unk60 = 1;
    rec->id = objectId;
    radius = getBankEntryFloat(radiusIndex) * 2.0f;
    rec->radius = radius;
    calcObjectWorldPos(rec->pos, objectId);
    if (gObjectRecordHighWater < gObjectRecordCount) {
        gObjectRecordHighWater = gObjectRecordCount;
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            rec->m[i][j] = gObjectEntries[objectId].m[i][j];
        }
    }
    joinedZone = -1;
    for (i = 0; i < gObjectZoneCount; i++) {
        zone = &gObjectZones[i];
        if (zone->count < 40 && zone->radius < 750.0f) {
            mergedRadius = 0.0f;
            for (j = 0; j < 3; j++) {
                boundMin[j] = (zone->min[j] < rec->pos[j] - radius) ? zone->min[j] : rec->pos[j] - radius;
                edge = (rec->pos[j] + radius < zone->max[j]) ? zone->max[j] : rec->pos[j] + radius;
                boundMax[j] = edge;
                if (mergedRadius * 2.0f < edge - boundMin[j]) {
                    mergedRadius = (edge - boundMin[j]) * 0.5f;
                }
            }
            if (mergedRadius < 750.0f) {
                joinedZone = i;
                zone->last->next = rec;
                zone->last = rec;
                for (j = 0; j < 3; j++) {
                    zone->min[j] = boundMin[j];
                    zone->max[j] = boundMax[j];
                    zone->center[j] = (boundMax[j] + boundMin[j]) * 0.5f;
                }
                zone->radius = mergedRadius;
                zone->count++;
                distSq = 0.0f;
                for (j = 0; j < 3; j++) {
                    distSq += (zone->center[j] - zone->min[j]) * (zone->center[j] - zone->min[j]);
                }
                if (zone->radius * zone->radius < distSq) {
                    zone->radius = sqrtf(distSq);
                }
                distSq = 0.0f;
                for (j = 0; j < 3; j++) {
                    distSq += (zone->center[j] - zone->max[j]) * (zone->center[j] - zone->max[j]);
                }
                if (zone->radius * zone->radius < distSq) {
                    zone->radius = sqrtf(distSq);
                }
                i = gObjectZoneCount;
            }
        }
    }
    if (joinedZone == -1) {
        zone = &gObjectZones[gObjectZoneCount];
        gObjectZoneCount++;
        zone->last = rec;
        zone->first = rec;
        zone->radius = radius;
        for (i = 0; i < 3; i++) {
            zone->center[i] = rec->pos[i];
            zone->min[i] = zone->center[i] - zone->radius;
            zone->max[i] = zone->center[i] + zone->radius;
        }
        zone->count++;
    }
    return rec;
}
