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

M2C_UNK markSaveRange(); /* extern */
M2C_UNK noopSaveHook();                            /* extern */
extern M2C_UNK D_80000000;
extern u8 D_80061918[];
extern s32 gColorLookupTable;
extern u8 D_800D2630[];
extern s16 playerCount;
extern s16 gDisplayMode;
extern f32 D_80151C04;
extern s32 standingsSortBuf;
extern u32 D_80153168;

void func_80060BAC(void *arg0, u32 arg1, u8 *arg2) {
  s32 wide_sum;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    s32 var_t2_4;
    s32 *var_t1;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a3;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 temp_v1_2;
    s32 var_a1_2;
    s32 var_a1_4;
    s32 var_a3;
    s32 var_t0;
    s32 var_t2;
    s32 var_t2_2;
    s32 var_t2_3;
    s32 var_t2_5;
    s32 var_t3;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s8 temp_v0_2;
    s8 temp_v0_3;
    s8 temp_v0_4;
    s8 temp_v1_4;
    s8 var_v0;
    u32 *temp_t6;
    u32 *temp_v0;
    u32 *var_a1_3;
    u32 *var_t5_2;
    u32 temp_a0_2;
    u32 temp_v1;
    u32 temp_v1_3;
    u32 var_a1_5;
    u32 var_a2;
    u32 var_a2_2;
    u8 *var_a1;
    void *temp_a0;
    void *temp_t3;
    void *var_a0_2;
    void *var_t5;

    var_a3 = 8;
    var_t2 = 0;
    var_a1 = arg2;
    var_a2 = 0;
    do {
        temp_a0 = arg0 + ((gDisplayMode * 0xC0) + 0x3C) + var_a2;
        M2C_FIELD(temp_a0, u8 *, 0x13) = (u8) D_80061918[*var_a1];
        wide_sum = M2C_FIELD(temp_a0, u8 *, 0x14) + D_80061918[*var_a1];
        M2C_FIELD(temp_a0, u8 *, 0x14) = (u8) wide_sum;
        var_t2 += 1;
        var_a2 += 0x18;
        M2C_FIELD(temp_a0, u8 *, 0x15) = (u8) (M2C_FIELD(temp_a0, u8 *, 0x15) + D_80061918[*var_a1]);
        var_a1 += 1;
    } while (var_t2 < 8);
    var_t2_2 = 0;
    for (; var_t2_2 < 8; var_t2_2++) {
        *(&standingsSortBuf + var_t2_2) = var_t2_2;
        if (gDisplayMode == 3) {
            temp_fv1 = *((f32 *)((u8 *)&D_80151C04 + var_t2_2 * 712)) / 60.0f;
            var_a1_2 = (u32) temp_fv1;
            temp_fv1_2 = *((f32 *)((u8 *)&D_80151C04 + var_t2_2 * 712));
            if (temp_fv1_2 >= 2.1474836e9f) {
                var_v1 = (s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000;
            } else {
                var_v1 = (s32) temp_fv1_2;
            }
            temp_fv1_3 = *((f32 *)((u8 *)&D_80151C04 + var_t2_2 * 712)) * 100.0f;
            temp_t0 = var_v1 % 60U;
            if (!(temp_fv1_3 >= 2.1474836e9f)) {
                var_v1_2 = (s32) temp_fv1_3;
            } else {
                var_v1_2 = (s32) (temp_fv1_3 - 2.1474836e9f) | 0x80000000;
            }
            temp_a2 = var_v1_2 % 100U;
            if (((var_a1_2 == 0) & (temp_t0 == 0)) && (temp_a2 == 0) && ((var_t2_2 == 0) || ((var_a1_2 = 4, (var_t2_2 == 1)) && (playerCount >= 2)))) {
                var_a1_2 = 5;
            }
            temp_v1 = M2C_FIELD((arg0 + var_t2_2 * 4), u32 *, 0x500);
            var_a3 = (temp_v1 >> 0x1A) + var_a1_2;
            var_a2 = (temp_v1 & 0x3FFF) + temp_a2;
            var_v0 = (var_a3 << 0x1A) | ((((u32) (temp_v1 << 6) >> 0x14) + temp_t0) << 0xE) | var_a2;
        } else {
            var_v0 = M2C_FIELD((gColorLookupTable + ((gDisplayMode * 0xC0) + var_t2_2 * 24)), s8 *, 0x50);
        }
        *((&standingsSortBuf + 0x20) + var_t2_2 * 4) = (s32) var_v0;
    }
    var_t2_3 = 0;
    temp_t6 = &D_80153168 - 0x20;
    for (; var_t2_3 < 7; var_t2_3++) {
        temp_v1_2 = var_t2_3 + 1;
        if (temp_v1_2 < 8) {
            var_a1_3 = &(&D_80153168)[temp_v1_2];
            var_a3 = (s32) (&D_80153168 + var_t2_3);
            var_t0 = temp_v1_2 * 4;
            do {
                if (gDisplayMode == 3) {
                    var_a2 = *var_a1_3;
                    var_v0_2 = var_a2 < (u32) *(s32 *)var_a3;
                } else {
                    var_a2 = *var_a1_3;
                    var_v0_2 = (u32) *(s32 *)var_a3 < var_a2;
                }
                temp_v0 = var_t0 + temp_t6;
                if (var_v0_2 != 0) {
                    temp_a0_2 = *temp_v0;
                    *temp_v0 = *(temp_t6 + var_t2_3 * 4);
                    *var_a1_3 = *(s32 *)var_a3;
                    *(temp_t6 + var_t2_3 * 4) = temp_a0_2;
                    *(s32 *)var_a3 = var_a2;
                }
                var_a1_3 += 1;
                var_t0 += 4;
            } while ((s32) var_a1_3 < (s32) (&D_80153168 + 0x20));
        }
    }
    var_t2_4 = 0;
    var_v0_3 = 0 * 4;
    do {
        var_t2_4 += 1;
        M2C_FIELD((arg0 + ((*(s32 *)(var_v0_3 + &standingsSortBuf) * 0x18) + (gDisplayMode * 0xC0))), s16 *, 0x4C) = var_t2_4;
        var_v0_3 = var_t2_4 * 4;
    } while (var_t2_4 < 8);
    markSaveRange(arg0 + ((gDisplayMode * 0xC0) + 0x3C), 0xC0, var_a2, (u32 *) var_a3);
    switch (arg1) {
    case 0:
        M2C_FIELD((arg0 + M2C_FIELD(arg0, s8 *, 0x3FE)), s8 *, 0x40A) = (s8) (*arg2 + 1);
        markSaveRange(arg0 + (M2C_FIELD(arg0, s8 *, 0x3FF) + 0x40A), 1);
        if (M2C_FIELD(arg0, s8 *, 0x3FE) >= 5) {
            noopSaveHook();
        }
        temp_v0_2 = (u8) M2C_FIELD(arg0, s8 *, 0x3FE) + 1;
        M2C_FIELD(arg0, s8 *, 0x3FE) = temp_v0_2;
        if (temp_v0_2 == 5) {
            M2C_FIELD(arg0, s8 *, 0x3FE) = 0;
            M2C_FIELD(arg0, s8 *, 0x3FF) = (s8) ((u8) M2C_FIELD(arg0, s8 *, 0x3FF) + 1);
            return;
        }
    default:
        return;

    case 1:
        M2C_FIELD((arg0 + M2C_FIELD(arg0, s8 *, 0x411)), s8 *, 0x41D) = (s8) (*arg2 + 1);
        markSaveRange(arg0 + (M2C_FIELD(arg0, s8 *, 0x412) + 0x41D), 1);
        if (M2C_FIELD(arg0, s8 *, 0x411) >= 5) {
            noopSaveHook();
        }
        temp_v0_3 = (u8) M2C_FIELD(arg0, s8 *, 0x411) + 1;
        M2C_FIELD(arg0, s8 *, 0x411) = temp_v0_3;
        if (temp_v0_3 == 5) {
            M2C_FIELD(arg0, s8 *, 0x411) = 0;
            M2C_FIELD(arg0, s8 *, 0x412) = (s8) ((u8) M2C_FIELD(arg0, s8 *, 0x412) + 1);
            return;
        }
        break;
    case 2:
        M2C_FIELD((arg0 + M2C_FIELD(arg0, s8 *, 0x424)), s8 *, 0x430) = (s8) (*arg2 + 1);
        markSaveRange(arg0 + (M2C_FIELD(arg0, s8 *, 0x425) + 0x430), 1);
        if (M2C_FIELD(arg0, s8 *, 0x424) >= 5) {
            noopSaveHook();
        }
        temp_v0_4 = (u8) M2C_FIELD(arg0, s8 *, 0x424) + 1;
        M2C_FIELD(arg0, s8 *, 0x424) = temp_v0_4;
        if (temp_v0_4 == 5) {
            M2C_FIELD(arg0, s8 *, 0x424) = 0;
            M2C_FIELD(arg0, s8 *, 0x425) = (s8) ((u8) M2C_FIELD(arg0, s8 *, 0x425) + 1);
            return;
        }
        break;
    case 3:
        var_t2_5 = 0;
        temp_t3 = &D_80000000 + 1;
        M2C_FIELD(arg0, u8 *, 0x43A) = (u8) (M2C_FIELD(arg0, u8 *, 0x43A) + 1);
        for (; var_t2_5 < 8; var_t2_5++) {
            temp_fv1_4 = *((f32 *)((u8 *)&D_80151C04 + var_t2_5 * 712)) / 60.0f;
            if (temp_fv1_4 >= 2.1474836e9f) {
                var_a1_4 = (s32) (temp_fv1_4 - 2.1474836e9f) | (s32) temp_t3;
            } else {
                var_a1_4 = (s32) temp_fv1_4;
            }
            temp_fv1_5 = *((f32 *)((u8 *)&D_80151C04 + var_t2_5 * 712));
            if (temp_fv1_5 >= 2.1474836e9f) {
                var_v1_3 = (s32) (temp_fv1_5 - 2.1474836e9f) | (s32) temp_t3;
            } else {
                var_v1_3 = (s32) temp_fv1_5;
            }
            temp_fv1_6 = *((f32 *)((u8 *)&D_80151C04 + var_t2_5 * 712)) * 100.0f;
            temp_t0_2 = var_v1_3 % 60U;
            if (!(temp_fv1_6 >= 2.1474836e9f)) {
                var_v1_4 = (s32) temp_fv1_6;
            } else {
                var_v1_4 = (s32) (temp_fv1_6 - 2.1474836e9f) | (s32) temp_t3;
            }
            temp_a2_2 = var_v1_4 % 100U;
            if (((var_a1_4 == 0) & (temp_t0_2 == 0)) && (temp_a2_2 == 0) && ((var_t2_5 == 0) || ((var_a1_4 = 4, (var_t2_5 == 1)) && (playerCount >= 2)))) {
                var_a1_4 = 5;
            }
            temp_v1 = M2C_FIELD((arg0 + var_t2_5 * 4), u32 *, 0x500);
            temp_a3 = (temp_v1 >> 0x1A) + var_a1_4;
            var_a1_5 = ((u32) (temp_v1 << 6) >> 0x14) + temp_t0_2;
            var_a2_2 = (temp_v1 & 0x3FFF) + temp_a2_2;
            var_v0_4 = var_a1_5 < 0x3CU;
            if (var_a2_2 >= 0x64U) {
                var_a2_2 -= 0x64;
                var_a1_5 += 1;
                var_v0_4 = var_a1_5 < 0x3CU;
            }
            var_v0_5 = temp_a3 << 0x1A;
            if (var_v0_4 == 0) {
                var_a1_5 -= 0x3C;
                var_v0_5 = temp_a3 << 0x1A;
            }
            M2C_FIELD((arg0 + var_t2_5 * 4), u32 *, 0x500) = (u32) (var_v0_5 | (var_a1_5 << 0xE) | var_a2_2);
        }
        return;
    case 4:
        M2C_FIELD((arg0 + M2C_FIELD(arg0, s8 *, 0x523)), s8 *, 0x52F) = (s8) (*arg2 + 1);
        markSaveRange(arg0 + (M2C_FIELD(arg0, s8 *, 0x524) + 0x52F), 1);
        if (M2C_FIELD(arg0, s8 *, 0x523) >= 3) {
            noopSaveHook();
        }
        temp_v1_4 = (u8) M2C_FIELD(arg0, s8 *, 0x523) + 1;
        M2C_FIELD(arg0, s8 *, 0x523) = temp_v1_4;
        if (temp_v1_4 == D_800D2630[(M2C_FIELD(arg0, s8 *, 0x524) * 0x21)]) {
            M2C_FIELD(arg0, s8 *, 0x523) = 0;
            M2C_FIELD(arg0, s8 *, 0x524) = (s8) ((u8) M2C_FIELD(arg0, s8 *, 0x524) + 1);
        }
        break;
    }
}
