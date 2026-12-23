#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s16 lerpS16();
extern f32 gDriveForceScale;

typedef struct { s16 v[12]; } Row;

/* Looks up the drive force for a speed and throttle from a 9x11 table, interpolating between cells; below 500 units it uses the low-speed curve, and reverse speeds are handled separately. */ s16 lookupDriveForce(s32 arg0, s16 speed, s16 throttle, s16 inGear, s16 boosting, Row *forceTable) {
    s16 tableCol;
    s16 colFrac;
    s16 tableRow;
    s16 rowFrac;
    s16 a;
    s32 r;
    s16 *p;

    if (speed < 500) {
        if (speed >= 0) {
            if (boosting != 0) {
                return forceTable[0].v[0];
            }
            return (-forceTable[0].v[0] * speed) / 500;
        }
        if (speed < -1000) {
            return 70;
        }
        if (boosting != 0) {
            return forceTable[0].v[0] + (forceTable[0].v[11] * speed) / 1000;
        }
        return (forceTable[0].v[11] * speed) / 1000;
    }
    if (inGear == 0) {
        return -forceTable[0].v[0];
    }
    if (speed < 1000 && boosting != 0) {
        return forceTable[0].v[0];
    }
    tableCol = speed / 1150;
    colFrac = speed % 1150;
    if (tableCol < 0) {
        tableCol = 0;
        colFrac = 0;
    }
    if (tableCol > 10) {
        tableCol = 10;
        colFrac = 1149;
    }
    tableRow = throttle / 14;
    rowFrac = throttle % 14;
    if (tableRow > 8) {
        tableRow = 8;
        rowFrac = 13;
    }
    p = &forceTable[tableRow].v[tableCol];
    a = lerpS16(p[0], p[1], colFrac, 1149);
    r = tableRow + 1;
    p = &forceTable[r].v[tableCol];
    return lerpS16(a, lerpS16(p[0], p[1], colFrac, 1149), rowFrac, 14) * gDriveForceScale;
}

