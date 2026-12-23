#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void freePoolSlot(s16 *slot);
extern volatile f32 gFrameDeltaSec;
extern u8 gWheelSprayPool;
extern s32 gWheelSprayFreeCount;
extern u8 gWheelSprayActive;

typedef struct {
    u32 r : 8;
    u32 g : 8;
    u32 b : 8;
    u32 a : 8;
} SprayColor;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    s32 unkC;
    SprayColor color;
} SprayVtx;

typedef struct {
    s16 flag;
    s16 pad2;
    s32 unk4;
    SprayVtx v[3];
} SprayObj;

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
    SprayObj *effect;
} SprayParticle;

typedef union {
    u32 word;
    struct {
        u8 r;
        u8 g;
        u8 b;
        u8 a;
    } c;
} SprayRGBA;

void func_800C59A0(void) {
    f32 step[3];
    f32 dir[3];
    SprayParticle *p;
    s32 i;
    s32 off;
    f32 t;
    f32 life;
    f32 width;
    SprayRGBA from;
    SprayRGBA to;
    SprayColor c;

    if (gWheelSprayActive != 0) {
        if (gWheelSprayFreeCount != 0x32) {
            i = 0;
            do {
                off = i * 0x28;
                if ((&gWheelSprayPool)[off] != 0) {
                    p = (SprayParticle *) (&gWheelSprayPool + off);
                    life = p->lifetime - gFrameDeltaSec;
                    p->lifetime = life;
                    if (life <= 0.0f) {
                        p->active = 0;
                        freePoolSlot((s16 *) p->effect);
                        gWheelSprayFreeCount += 1;
                    } else {
                        step[0] = p->velX;
                        step[1] = p->velY;
                        step[2] = p->velZ;
                        step[0] *= gFrameDeltaSec;
                        step[1] *= gFrameDeltaSec;
                        step[2] *= gFrameDeltaSec;
                        p->posX += step[0];
                        p->posY += step[1];
                        p->posZ += step[2];
                        t = life / 0.3f;
                        width = t * 0.5f + 0.5f;
                        to.word = 0xF0F020E0;
                        from.word = 0xF0803080;
                        c.r = (u32) (from.c.r + (f32) (to.c.r - from.c.r) * t);
                        c.g = (u32) (from.c.g + (f32) (to.c.g - from.c.g) * t);
                        c.b = (u32) (from.c.b + (f32) (to.c.b - from.c.b) * t);
                        c.a = (u32) (from.c.a + (f32) (to.c.a - from.c.a) * t);
                        dir[0] = p->velX * (1.0f / p->speed);
                        dir[1] = p->velY * (1.0f / p->speed);
                        dir[2] = p->velZ * (1.0f / p->speed);
                        p->effect->v[0].x = p->posX * 16.0f;
                        p->effect->v[0].y = p->posY * 16.0f;
                        p->effect->v[0].z = p->posZ * 16.0f;
                        p->effect->v[0].color = c;
                        p->effect->v[1].x = (p->posX - (dir[0] * width + -dir[2] * 0.1f)) * 16.0f;
                        p->effect->v[1].y = (p->posY - (dir[1] * width + dir[1] * 0.1f)) * 16.0f;
                        p->effect->v[1].z = (p->posZ - (dir[2] * width + dir[0] * 0.1f)) * 16.0f;
                        p->effect->v[1].color = c;
                        p->effect->v[2].x = (p->posX - (dir[0] * width - -dir[2] * 0.1f)) * 16.0f;
                        p->effect->v[2].y = (p->posY - (dir[1] * width - dir[1] * 0.1f)) * 16.0f;
                        p->effect->v[2].z = (p->posZ - (dir[2] * width - dir[0] * 0.1f)) * 16.0f;
                        p->effect->v[2].color = c;
                    }
                }
                i += 1;
            } while (i < 0x32);
        }
    }
}

