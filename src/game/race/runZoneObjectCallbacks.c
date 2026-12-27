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

s32 isObjectInRacerRange(void *, s16);                     /* extern */
s32 isRacerInRange(s16, void *, s32, M2C_UNK);       /* extern */
extern M2C_UNK gObjectZones;
extern s16 gObjectZoneCount;

/* For each zone the racer is inside, calls the callback at +0x58 of every flagged
   object in that zone's list (head at +0x2C) that passes the check in isObjectInRacerRange. */
void runZoneObjectCallbacks(s16 racerIdx) {
    M2C_UNK *zone;
    s16 temp_v0;
    s16 zoneIdx;
    void *obj;
    void *zoneHead;

    zoneIdx = 0;
    zone = &gObjectZones;
    if (gObjectZoneCount > 0) {
        zoneHead = &gObjectZones;
        zoneHead += 0x2C;
        do {
            if (isRacerInRange(racerIdx, (s8 *) zone + 8, M2C_FIELD(zoneHead, s32 *, -0x28), 0) & 0xFF) {
                { void *__fence_var_s1; do { __fence_var_s1 = zoneHead; } while (0); obj = M2C_FIELD(__fence_var_s1, M2C_UNK **, 0); }
                if (obj != NULL) {
                    do {
                        if ((M2C_FIELD(obj, u8 *, 0x60) != 0) && (isObjectInRacerRange(obj, racerIdx) & 0xFF)) {
                            M2C_FIELD(obj, M2C_UNK (**)(void *, s16), 0x58)(obj, racerIdx);
                        }
                        obj = M2C_FIELD(obj, M2C_UNK **, 0);
                    } while (obj != NULL);
                }
            }
            zoneHead += 0x34;
            temp_v0 = zoneIdx + 1;
            zoneIdx = temp_v0;
            zone += 13;
        } while (temp_v0 < gObjectZoneCount);
    }
}

