#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void unpackS16Matrix(void *, void *);
void mulMat3Vec3(void *, void *, void *);
void multiplyVec3ByMat3(void *, void *, void *);
extern s32 wheelCornerMap[];
extern f64 D_800D8CD0;

typedef struct {
    u16 *data;
    s32 index;
    f32 scale;
} Arg;

typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    u8 pad0[0x34];
    Vec3f vel;          /* 0x34 */
    Vec3f angVel;       /* 0x40 */
    u8 pad4C[0xB8 - 0x4C];
    Vec3f forceB8[4];   /* 0xB8 */
    Vec3f posE8[4];     /* 0xE8 */
    u8 pad118[0x248 - 0x118];
    Vec3f p248;         /* 0x248 */
    Vec3f p254[4];      /* 0x254 */
    Vec3f p284[4];      /* 0x284 */
    Vec3f p2B4[4];      /* 0x2B4 */
    u8 pad2E4[0x324 - 0x2E4];
    f32 m324[6];        /* 0x324 */
    Vec3f v33C;         /* 0x33C */
    u8 pad348[0x614 - 0x348];
    f32 f614;           /* 0x614 */
    u8 pad618[0x698 - 0x618];
    f32 f698;           /* 0x698 */
    u8 pad69C[0x808 - 0x69C];
    Vec3f p808;         /* 0x808 */
    u8 pad814[0x862 - 0x814];
    s16 s862[4];        /* 0x862 */
} Car;

/* Applies one wheel's contact force to the car: moves the body and per-corner points by the packed suspension offset, then adds a grip/damping force at the wheel from its contact velocity; surface codes 4-9 record a per-wheel surface flag. */
void applyWheelContactForce(Car *car, Arg *arg) {
    f32 wheelMat[9];
    f32 vel[3];
    f32 force[3];
    u16 *packed;
    f32 scale;
    s32 surface;
    f32 stiffness;

    packed = arg->data;
    scale = arg->scale;
    unpackS16Matrix(packed + 2, wheelMat);
    vel[0] = wheelMat[3] * scale;
    vel[1] = wheelMat[4] * scale;
    vel[2] = wheelMat[5] * scale;
    car->p248.x = vel[0] + car->p248.x;
    car->p248.y = vel[1] + car->p248.y;
    car->p248.z = vel[2] + car->p248.z;
    car->p808.x = vel[0] + car->p808.x;
    car->p808.y = vel[1] + car->p808.y;
    car->p808.z = vel[2] + car->p808.z;
    for (surface = 0; surface < 4; surface++) {
        car->p284[surface].x = vel[0] + car->p284[surface].x;
        car->p284[surface].y = vel[1] + car->p284[surface].y;
        car->p284[surface].z = vel[2] + car->p284[surface].z;
        car->p254[surface].x = vel[0] + car->p254[surface].x;
        car->p254[surface].y = vel[1] + car->p254[surface].y;
        car->p254[surface].z = vel[2] + car->p254[surface].z;
        car->p2B4[surface].x = car->p284[surface].x;
        car->p2B4[surface].y = car->p284[surface].y;
        car->p2B4[surface].z = car->p284[surface].z;
    }
    vel[0] = car->posE8[wheelCornerMap[arg->index]].y * car->angVel.z - car->posE8[wheelCornerMap[arg->index]].z * car->angVel.y;
    vel[1] = car->posE8[wheelCornerMap[arg->index]].z * car->angVel.x - car->posE8[wheelCornerMap[arg->index]].x * car->angVel.z;
    vel[2] = car->posE8[wheelCornerMap[arg->index]].x * car->angVel.y - car->posE8[wheelCornerMap[arg->index]].y * car->angVel.x;
    vel[0] += car->vel.x;
    vel[1] += car->vel.y;
    vel[2] += car->vel.z;
    multiplyVec3ByMat3(vel, force, car->m324);
    mulMat3Vec3(force, vel, wheelMat);
    surface = *packed & 0xF;
    stiffness = 20000.0f / car->f614;
    if (surface >= 4 && surface < 10) {
        scale = stiffness * car->f698 * 0.006f;
        car->s862[wheelCornerMap[arg->index]] = surface;
    } else {
        scale = stiffness * car->f698 * 0.015f;
    }
    force[0] = -vel[0] * scale;
    force[1] = -vel[1] * stiffness * car->f698 * 0.1f + car->f698 * 2.5f * (D_800D8CD0 - fabs(car->v33C.x * wheelMat[3] + car->v33C.y * wheelMat[4] + car->v33C.z * wheelMat[5]));
    force[2] = -vel[2] * scale;
    multiplyVec3ByMat3(force, vel, wheelMat);
    mulMat3Vec3(vel, force, car->m324);
    car->forceB8[wheelCornerMap[arg->index]].x = force[0] + car->forceB8[wheelCornerMap[arg->index]].x;
    car->forceB8[wheelCornerMap[arg->index]].y = force[1] + car->forceB8[wheelCornerMap[arg->index]].y;
    car->forceB8[wheelCornerMap[arg->index]].z = force[2] + car->forceB8[wheelCornerMap[arg->index]].z;
}
