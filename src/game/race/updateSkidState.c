#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u8 gSlotKindTable[];
extern u16 gSkidMaskLevels[];
f32 vec3Length(void *);

/* Per-racer update, with the racer's fields at their byte offsets: when the racer is settled, sets the skid level
 * from the four wheel loads (kind 8 only) and stores its mask, then stores the speed and sets the flag at 0x6A0
 * when at least two wheels are airborne and the car is not level. */
/* Per-racer update on byte offsets: for kind-8 slots, sets the skid level and mask from the four wheel loads; stores the speed; sets the flag at 0x6A0 when two or more wheels are airborne and the value at 0x334 is below 0.707. */ void updateSkidState(void *arg0) {
    f32 __repair_fzero = 0.0f;

    char *racer = (char *)arg0;
    s16 wheel;
    s16 skidLevel;
    s16 skidMask;
    f32 wheelLoad;
    f32 airborneWheels;

    if (*(s8 *)(racer + 0x6A1) == *(s8 *)(racer + 0x6A2))
    {
        skidLevel = 0;
        if (gSlotKindTable[*(s16 *)(racer + 0x83A) * 7] == 8)
        {
            skidMask = 0;
            skidLevel = 0;
            for (wheel = 0; wheel < 4; wheel++)
            {
                wheelLoad = *(f32 *)(racer + 0x630 + wheel * 4);
                if ((wheelLoad > 1.8f) & (skidLevel < 3))
                {
                    skidLevel = 3;
                    skidMask |= 1 << wheel;
                    continue;
                }
                if ((wheelLoad > 1.3f) & (skidLevel < 2))
                {
                    skidLevel = 2;
                    skidMask |= 1 << wheel;
                    continue;
                }
                if ((wheelLoad > 0.9f) & (skidLevel < 1))
                {
                    skidLevel = 1;
                    skidMask |= 1 << wheel;
                }
            }
            *(u16 *)(racer + 0x6A4) = gSkidMaskLevels[skidMask];
            *(s8 *)(racer + 0x6A1) = skidLevel;
        }
    }
    *(f32 *)(racer + 0x6AC) = vec3Length(racer + 4);
    *(s8 *)(racer + 0x6A0) = 0;
    airborneWheels = __repair_fzero;
    if (*(f32 *)(racer + 0xD4) < -1000.0f)
    {
        airborneWheels = 1.0f;
    }
    if (*(f32 *)(racer + 0xE0) < -1000.0f)
    {
        airborneWheels += 1.0f;
    }
    if (*(f32 *)(racer + 0xBC) < -1000.0f)
    {
        airborneWheels += 1.0f;
    }
    if (*(f32 *)(racer + 0xC8) < -1000.0f)
    {
        airborneWheels += 1.0f;
    }
    if (airborneWheels >= 2.0f && *(f32 *)(racer + 0x334) < 0.707f)
    {
        *(s8 *)(racer + 0x6A0) = 1;
    }
}

