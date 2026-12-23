#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s16 x, y, z;
} Vec3s;

typedef struct {
    u8 pad0[6];
    u16 next;
    u16 pad8;
    u16 count;
    Vec3s *points;
} TrackSlot;

extern f64 kPi;
extern u16 gTrackPointCount;
extern Vec3s *gRawTrackPoints;
extern TrackSlot *gTrackSlots;
extern s16 gTrackFirstSegment;
extern s16 gTrackStartTable[][0x28];

f32 cosineF(f32);
f32 sinf(f32);
f32 sqrtf(f32);
f32 normalizeVec3Dir(f32 *);
u16 *snapToTrackSurface(f32 *, f32 *, f32 *);
f32 asinF(f32);
void rotateMatrixYSinCos(f32, f32, f32 *);
void getYawFromTransform(f32 *, f32 *);

/* Writes a 3x3 orientation matrix for a point on the track, facing along the
 * track tangent. Segments >= 0 index track slots; negative values index the raw
 * point list. Falls back to a flat heading when the point is not on the surface. */
void buildTrackPointMatrix(s32 segment, s32 pointIndex, f32 *matrix) {
    f32 hit[4];
    f32 tangent[3];
    f32 point[3];
    f32 yaw;
    f32 angle;
    f32 sinAngle;
    f32 cosAngle;
    TrackSlot *slot;
    TrackSlot *slotBase;
    Vec3s *rawPoint;
    Vec3s *rawBase;

    if (segment >= 0) {
        slotBase = gTrackSlots;
        slot = (TrackSlot *)((segment) * sizeof(TrackSlot) + (s32)slotBase);
        point[0] = slot->points[pointIndex].x;
        point[1] = slot->points[pointIndex].y;
        point[2] = slot->points[pointIndex].z;
        if (pointIndex == slot->count - 1) {
            tangent[0] = gRawTrackPoints[slot->next].x - point[0];
            tangent[1] = gRawTrackPoints[slot->next].y - point[1];
            tangent[2] = gRawTrackPoints[slot->next].z - point[2];
        } else {
            tangent[0] = slot->points[pointIndex + 1].x - point[0];
            tangent[1] = slot->points[pointIndex + 1].y - point[1];
            tangent[2] = slot->points[pointIndex + 1].z - point[2];
        }
    } else {
        rawBase = gRawTrackPoints;
        rawPoint = (Vec3s *)((pointIndex) * sizeof(Vec3s) + (s32)rawBase);
        point[0] = rawPoint->x;
        point[1] = rawPoint->y;
        point[2] = rawPoint->z;
        if (pointIndex == gTrackPointCount - 1) {
            tangent[0] = gRawTrackPoints[gTrackStartTable[gTrackFirstSegment][0]].x - rawPoint->x;
            tangent[1] = gRawTrackPoints[gTrackStartTable[gTrackFirstSegment][0]].y - rawPoint->y;
            tangent[2] = gRawTrackPoints[gTrackStartTable[gTrackFirstSegment][0]].z - rawPoint->z;
        } else {
            tangent[0] = rawPoint[1].x - rawPoint->x;
            tangent[1] = rawPoint[1].y - rawPoint->y;
            tangent[2] = rawPoint[1].z - rawPoint->z;
        }
    }
    normalizeVec3Dir(tangent);
    if (snapToTrackSurface(point, hit, matrix) != NULL) {
        angle = asinF(tangent[0]);
        if (tangent[2] < 0.0f) {
            angle = kPi - angle;
        }
        getYawFromTransform(matrix, &yaw);
        sinAngle = sinf(angle + yaw);
        cosAngle = cosineF(angle + yaw);
    } else {
        sinAngle = tangent[1];
        cosAngle = sqrtf(tangent[0] * tangent[0] + tangent[2] * tangent[2]);
        if (tangent[2] < 0.0f) {
            sinAngle = -sinAngle;
        }
        matrix[1] = 0.0f;
        matrix[2] = 0.0f;
        matrix[3] = 0.0f;
        matrix[4] = cosAngle;
        matrix[6] = 0.0f;
        matrix[7] = sinAngle;
        matrix[8] = cosAngle;
        matrix[5] = -sinAngle;
        matrix[0] = 1.0f;
        sinAngle = tangent[0];
        cosAngle = tangent[2];
    }
    rotateMatrixYSinCos(-sinAngle, cosAngle, matrix);
}
