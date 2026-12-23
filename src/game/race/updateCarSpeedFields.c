#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f64 D_800D7360;

typedef struct {
    char pad0[0x448];
    s32 m448;
    s32 m44C;
    s32 m450;
    char pad454[0x8];
    f32 m45C;
    char pad460[0x2A8];
    s16 m708;
    s16 m70A;
    s16 m70C;
    char pad70E[0x138];
    s16 m846;
} Rec_func_80090E8C_arg0;

/* Copies the car's three stored values into its readout fields and converts its wheel spin rate to the integer speed field. */ void updateCarSpeedFields(void *car) {
    (((Rec_func_80090E8C_arg0 *) car)->m708) = (s16) (((Rec_func_80090E8C_arg0 *) car)->m448);
    (((Rec_func_80090E8C_arg0 *) car)->m70A) = (s16) (((Rec_func_80090E8C_arg0 *) car)->m44C);
    (((Rec_func_80090E8C_arg0 *) car)->m70C) = (s16) (((Rec_func_80090E8C_arg0 *) car)->m450);
    (((Rec_func_80090E8C_arg0 *) car)->m846) = (s16) (s32) ((f64) ((((Rec_func_80090E8C_arg0 *) car)->m45C) * 9.549296f) * D_800D7360);
}

