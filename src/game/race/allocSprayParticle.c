#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Takes a free slot from the wheel spray pool (50 entries of 0x28 bytes), fills in its position, velocity, speed and lifetime, and returns it. Returns NULL if the pool is full. */
f32 sqrtf(f32);
s32 allocSlotObj(s32, s32, s32, s32 *, s32);
extern u8 gWheelSprayPool;
extern s32 gWheelSprayFreeCount;

typedef struct {
    u8 active;
    f32 posX;
    f32 posY;
    f32 posZ;
    f32 velX;
    f32 velY;
    f32 velZ;
    f32 speed;
    f32 lifetime;
    s32 effectId;
} SprayParticle;

SprayParticle *allocSprayParticle(f32 *pos, f32 *vel, f32 lifetime) {
    s32 i;
    s32 off;
    s32 sp18;
    f32 len;
    SprayParticle *p;

    if (gWheelSprayFreeCount == 0) {
        return NULL;
    }
    i = 0;
    if (gWheelSprayPool != 0) {
        off = 0;
        do {
            off += 0x28;
            i += 1;
        } while (((&gWheelSprayPool)[off] != 0) & (i < 0x32));
    }
    if (i == 0x32) {
        return NULL;
    }
    p = (SprayParticle *) ((&gWheelSprayPool) + i * 0x28);
    p->active = 1;
    p->posX = pos[0];
    p->posY = pos[1];
    p->posZ = pos[2];
    p->velX = vel[0];
    p->velY = vel[1];
    p->velZ = vel[2];
    len = sqrtf((vel[0] * vel[0]) + (vel[1] * vel[1]) + (vel[2] * vel[2]));
    p->speed = len;
    p->lifetime = lifetime;
    sp18 = 0xF0F020E0;
    p->effectId = allocSlotObj(3, 0, -1, &sp18, 0x1603);
    gWheelSprayFreeCount -= 1;
    return p;
}
