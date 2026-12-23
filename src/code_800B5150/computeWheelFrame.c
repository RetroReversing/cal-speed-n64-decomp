#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
float cosineF(float);
float sinf(float);
void mulMat3Vec3(void *, void *, void *);

typedef struct { f32 x, y, z; } V3_8B30;

/* Builds a wheel's 3x3 frame in frameMat from its axis vectors, steer angle and rotation matrix, and writes the
 * transformed centre offset (cross product of the axes plus center) to outPos. */
void computeWheelFrame(V3_8B30 *center, V3_8B30 *axisA, V3_8B30 *axisB, f32 angle, void *rotMat, V3_8B30 *localPos, V3_8B30 *frameMat, void *outPos) {
    V3_8B30 offset;

    offset.x = axisB->y * axisA->z - axisB->z * axisA->y;
    offset.y = axisB->z * axisA->x - axisB->x * axisA->z;
    offset.z = axisB->x * axisA->y - axisB->y * axisA->x;
    offset.x += center->x;
    offset.y += center->y;
    offset.z += center->z;
    mulMat3Vec3(&localPos[1], &frameMat[1], rotMat);
    frameMat[0].x = cosineF(angle);
    frameMat[0].y = 0.0f;
    frameMat[0].z = -sinf(angle);
    frameMat[2].x = frameMat[0].y * frameMat[1].z - frameMat[0].z * frameMat[1].y;
    frameMat[2].y = frameMat[0].z * frameMat[1].x - frameMat[0].x * frameMat[1].z;
    frameMat[2].z = frameMat[0].x * frameMat[1].y - frameMat[0].y * frameMat[1].x;
    frameMat[0].x = frameMat[1].y * frameMat[2].z - frameMat[1].z * frameMat[2].y;
    frameMat[0].y = frameMat[1].z * frameMat[2].x - frameMat[1].x * frameMat[2].z;
    frameMat[0].z = frameMat[1].x * frameMat[2].y - frameMat[1].y * frameMat[2].x;
    mulMat3Vec3(&offset, outPos, frameMat);
}
