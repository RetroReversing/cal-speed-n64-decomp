#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 modfF(f32, f32 *);                      /* extern */
extern f64 D_800D2458;
extern f32 gLastEntryProgressStep;

typedef struct {
    char pad0[0x10];
    f32 m10;
    u16 m14;
} Rec_func_80059170_arg0;

/* Adds a per-frame step to the record's value (m10) and returns the value reflected back toward the limit when the bounce flag (m14 bit 1) is set. Flags 0x1000 and 0x8000 record that the limit was reached. */ f32 advanceBoundedValue(void *arg0, s32 rate, f32 limit) {
    f32 sp10;
    f32 temp_fv0;
    f32 outValue;
    f32 rateScale;
    s32 rateByte;
    s32 temp_v1_2 ;
    s32 temp_v1_3 ;
    s32 var_v0 ;

    rateByte = rate & 0xFF;
    if (rateByte != 0) {
        rateScale = (f32) ((f64) rateByte / D_800D2458);
    } else {
        rateScale = 1.0f;
    }
    temp_fv0 = (((Rec_func_80059170_arg0 *) arg0)->m10) + gLastEntryProgressStep;
    outValue = temp_fv0 / rateScale;
    (((Rec_func_80059170_arg0 *) arg0)->m10) = temp_fv0;
    if (((((Rec_func_80059170_arg0 *) arg0)->m14)) & 2) {
        if (limit <= outValue) {
            var_v0 = ((((Rec_func_80059170_arg0 *) arg0)->m14)) | 4;
            if ((2.0 * (f64) limit) <= (f64) outValue) {
                temp_v1_2 = ((((Rec_func_80059170_arg0 *) arg0)->m14)) | 0x1000;
                (((Rec_func_80059170_arg0 *) arg0)->m14) = temp_v1_2;
                if (!(temp_v1_2 & 1)) {
                    var_v0 = temp_v1_2 | 0x8000;
                    goto block_8;
                }
            } else {
block_8:
                (((Rec_func_80059170_arg0 *) arg0)->m14) = var_v0;
            }
            outValue = limit - (outValue - limit);
            if (outValue < 0.0f) {
                outValue = 0.0f;
                goto block_21;
            }
            return outValue;
        }
        goto block_17;
    }
    temp_v1_3 = ((((Rec_func_80059170_arg0 *) arg0)->m14)) | 0x1000;
    if (limit <= outValue) {
        (((Rec_func_80059170_arg0 *) arg0)->m14) = temp_v1_3;
        if (!(temp_v1_3 & 1)) {
            outValue = limit;
            (((Rec_func_80059170_arg0 *) arg0)->m14) = (u16) (temp_v1_3 | 0x8000);
        } else {
            sp10 = limit;
            outValue = modfF(outValue, &sp10);
            sp10 = limit * rateScale;
            (((Rec_func_80059170_arg0 *) arg0)->m10) = modfF((((Rec_func_80059170_arg0 *) arg0)->m10), &sp10);
        }
    }
block_17:
    if (outValue < 0.0f) {
        outValue = 0.0f;
    }
    if (limit <= outValue) {
        outValue = limit;
    }
block_21:
    return outValue;
}

