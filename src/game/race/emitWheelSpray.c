#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 randomU15();
f32 randomUnitFloat();
void resetWheelSprayPool();
s32 allocSprayParticle();
s32 updateWheelSprays();
extern char gRacerStates[];
extern char D_80151DB8[];
extern u8 gWheelSprayActive;
/* Sprays particles off sliding wheels for one player. For each of the four wheel slots, when the
 * wheel state is 5 and the car is faster than 20, emits 1 to 3 particles at the wheel position,
 * with the car's velocity jittered at random. */
void emitWheelSpray(s32 playerIdx) {
    f32 pos[3];
    f32 vel[3];
    f32 temp_fv0;
    s32 randomVal;
    s32 particleCount;
    s32 wheel;
    char *playerBlock;
    s32 *carPtr;
    void *car;
    void *slotBase;
    void *wheelBase;

    playerBlock = D_80151DB8 + (playerIdx * 0x2C8);
    carPtr = (*playerBlock * 0x8B4) + gRacerStates;
    car = carPtr;
    if (gWheelSprayActive == 0) {
        resetWheelSprayPool();
    }
    wheel = 0;
    slotBase = car;
    wheelBase = slotBase;
    do {
        if ((M2C_FIELD(wheelBase, u16 *, wheel * 2 + 0x862) == 5) && (M2C_FIELD(car, f32 *, 0x438) > 20.0f)) {
            randomVal = randomU15();
            pos[0] = M2C_FIELD(slotBase, f32 *, wheel * 0xC + 0x254);
            temp_fv0 = M2C_FIELD(slotBase, f32 *, wheel * 0xC + 0x258);
            pos[1] = temp_fv0;
            pos[2] = M2C_FIELD(slotBase, f32 *, wheel * 0xC + 0x25C);
            particleCount = (randomVal % 3) + 1;
            pos[1] = temp_fv0 + 2.0f;
            if (particleCount != 0) {
                do {
                    particleCount -= 1;
                    vel[0] = M2C_FIELD(car, f32 *, 0x23C) * (((randomUnitFloat() - 0.5f) * 0.25f) + 0.5f);
                    vel[1] = M2C_FIELD(car, f32 *, 0x240) * (((randomUnitFloat() - 0.5f) * 0.75f) + 0.5f);
                    vel[2] = M2C_FIELD(car, f32 *, 0x244) * (((randomUnitFloat() - 0.5f) * 0.25f) + 0.5f);
                    allocSprayParticle(pos, vel, 0x3E99999A);
                } while (particleCount != 0);
            }
        }
        wheel += 1;
    } while (wheel < 4);
    updateWheelSprays();
}

