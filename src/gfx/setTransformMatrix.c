#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 gTransformMatrix;

/* Copies a 3x3 block from rotationSrc (rows 12 bytes apart) into gTransformMatrix and writes translation into its last three floats. */ void setTransformMatrix(f32 *translation, s32 rotationSrc) {
    f32 *__base_D_801531B0;
    f32 *var_a0;
    f32 *var_a2;
    f32 *var_t1;
    f32 *var_t2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    s32 var_a3;
    s32 var_t0;
    s32 var_t3;
    s32 var_v1;

    var_a0 = translation;
    /*__repair_loop_weight*/ var_t3 = 0; 
    __base_D_801531B0 = &gTransformMatrix;
    var_t2 = __base_D_801531B0 + 0x9;
     do { var_t0 = 0; } while (0); 
    var_t1 = __base_D_801531B0;
    do {
        { var_a3 = 0; }
        var_a2 = var_t1;
        var_v1 = rotationSrc;
loop_2:
        temp_fv0 = *(f32 *)(var_t0 + var_v1);
        { var_v1 += 0xC; }
        { var_a3 += 1; }
        *var_a2 = temp_fv0;
        { var_a2 += 1; }
        if (var_a3 >= 3) {
        temp_fv0_2 = *var_a0;
        var_a0 += 1;
        { var_t0 += 4; }
        { var_t1 += 3; }
        { var_t3 += 1; }
        *var_t2 = temp_fv0_2;
        { var_t2 += 1; }
    }
        else {
            goto loop_2;
        }} while (var_t3 < 3);
}

