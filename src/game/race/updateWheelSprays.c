#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void releaseWheelSprayEffect(s16 *slot);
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

void updateWheelSprays(void) {
    f32 stepVec[3];
    f32 dirUnit[3];
    SprayParticle *particle;
    s32 index;
    s32 offset;
    f32 fade;
    f32 remaining;
    f32 halfWidth;
    SprayRGBA fromColor;
    SprayRGBA toColor;
    SprayColor color;

    if (gWheelSprayActive != 0) {
        if (gWheelSprayFreeCount != 0x32) {
            index = 0;
            do {
                offset = index * 0x28;
                if ((&gWheelSprayPool)[offset] != 0) {
                    particle = (SprayParticle *) (&gWheelSprayPool + offset);
                    remaining = particle->lifetime - gFrameDeltaSec;
                    particle->lifetime = remaining;
                    if (remaining <= 0.0f) {
                        particle->active = 0;
                        releaseWheelSprayEffect((s16 *) particle->effect);
                        gWheelSprayFreeCount += 1;
                    } else {
                        stepVec[0] = particle->velX;
                        stepVec[1] = particle->velY;
                        stepVec[2] = particle->velZ;
                        stepVec[0] *= gFrameDeltaSec;
                        stepVec[1] *= gFrameDeltaSec;
                        stepVec[2] *= gFrameDeltaSec;
                        particle->posX += stepVec[0];
                        particle->posY += stepVec[1];
                        particle->posZ += stepVec[2];
                        fade = remaining / 0.3f;
                        halfWidth = fade * 0.5f + 0.5f;
                        toColor.word = 0xF0F020E0;
                        fromColor.word = 0xF0803080;
                        color.r = (u32) (fromColor.c.r + (f32) (toColor.c.r - fromColor.c.r) * fade);
                        color.g = (u32) (fromColor.c.g + (f32) (toColor.c.g - fromColor.c.g) * fade);
                        color.b = (u32) (fromColor.c.b + (f32) (toColor.c.b - fromColor.c.b) * fade);
                        color.a = (u32) (fromColor.c.a + (f32) (toColor.c.a - fromColor.c.a) * fade);
                        dirUnit[0] = particle->velX * (1.0f / particle->speed);
                        dirUnit[1] = particle->velY * (1.0f / particle->speed);
                        dirUnit[2] = particle->velZ * (1.0f / particle->speed);
                        particle->effect->v[0].x = particle->posX * 16.0f;
                        particle->effect->v[0].y = particle->posY * 16.0f;
                        particle->effect->v[0].z = particle->posZ * 16.0f;
                        particle->effect->v[0].color = color;
                        particle->effect->v[1].x = (particle->posX - (dirUnit[0] * halfWidth + -dirUnit[2] * 0.1f)) * 16.0f;
                        particle->effect->v[1].y = (particle->posY - (dirUnit[1] * halfWidth + dirUnit[1] * 0.1f)) * 16.0f;
                        particle->effect->v[1].z = (particle->posZ - (dirUnit[2] * halfWidth + dirUnit[0] * 0.1f)) * 16.0f;
                        particle->effect->v[1].color = color;
                        particle->effect->v[2].x = (particle->posX - (dirUnit[0] * halfWidth - -dirUnit[2] * 0.1f)) * 16.0f;
                        particle->effect->v[2].y = (particle->posY - (dirUnit[1] * halfWidth - dirUnit[1] * 0.1f)) * 16.0f;
                        particle->effect->v[2].z = (particle->posZ - (dirUnit[2] * halfWidth - dirUnit[0] * 0.1f)) * 16.0f;
                        particle->effect->v[2].color = color;
                    }
                }
                index += 1;
            } while (index < 0x32);
        }
    }
}
