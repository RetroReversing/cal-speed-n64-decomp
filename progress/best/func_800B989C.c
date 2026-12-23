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

extern int gFrameTicks;
extern unsigned short D_800BF46C;
extern unsigned short D_800BF44C;
s32 patchTileSizes();
extern char gScheduler[];
extern char gColorAssetTables[];
extern s32 *gDefaultAssetTable;
extern s8 gColorIndex;

void func_800B989C(s32 arg0) {
    unsigned short *hoist_D_800BF44C;
    s16 temp_a1;
    s16 temp_a1_2;
    s16 temp_v0_2;
    s16 temp_v0_4;
    s16 temp_v0_7;
    s16 temp_v0_8;
    s16 temp_v1_2;
    s16 temp_v1_3;
    s16 var_a1_3;
    s16 var_a1_4;
    s16 var_a1_5;
    s16 var_a1_6;
    s16 var_a2_2;
    s16 var_v0_2;
    s16 var_v0_3;
    s16 var_v0_4;
    s16 var_v1_3;
    char *var_s0;
    char *var_s3;
    s32 temp_a3;
    s32 temp_t1;
    s32 temp_t1_2;
    s32 temp_v0_5;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_v0;
    s8 temp_v1;
    u16 *temp_a0;
    u16 *temp_v0_3;
    u16 *temp_v0_6;
    char *var_a0;
    char *var_a2;
    u16 temp_t0;
    u16 temp_t0_2;
    u16 temp_v0;
    u16 var_t0;
    void *var_v1;
    void *var_v1_2;

    if (arg0 & 0xFF) {
        var_s3 = *(u32 *)(gColorAssetTables + (gColorIndex * 4));
    } else {
        var_s3 = gDefaultAssetTable;
    }
    if ((var_s3 != NULL) && (*(s32 *)var_s3 != 0)) {
        var_s0 = var_s3 + 4;
        hoist_D_800BF44C = &D_800BF44C;
        do {
            temp_v0 = M2C_FIELD(var_s0, u16 *, 8) - gFrameTicks;
            M2C_FIELD(var_s0, u16 *, 8) = temp_v0;
            if ((temp_v0 << 0x10) <= 0) {
                temp_v1 = M2C_FIELD(var_s0, s8 *, 5);
                temp_a3 = M2C_FIELD(var_s0, s32 *, 0xC);
                M2C_FIELD(var_s0, u16 *, 8) = (u16) (s8) M2C_FIELD(var_s0, u8 *, 6);
                switch (temp_v1) {
                case 0:
                    temp_a1 = M2C_FIELD(var_s0, s16 *, 2);
                    var_t0 = *(s32 *)((temp_a1 * 2) + temp_a3);
                    var_a1 = temp_a1 - 1;
                    if (var_a1 >= M2C_FIELD(var_s0, s16 *, 0)) {
                        var_v1 = (var_a1 * 2) + temp_a3;
                        do {
                            M2C_FIELD(var_v1, u16 *, 2) = (u16) M2C_FIELD(var_v1, u16 *, 0);
                            var_a1 -= 1;
                            var_v1 -= 2;
                        } while (var_a1 >= M2C_FIELD(var_s0, s16 *, 0));
                    }
                    var_v0 = M2C_FIELD(var_s0, s16 *, 0) * 2;
block_17:
                    *(s16 *)(var_v0 + temp_a3) = var_t0;
                    goto block_54;
                case 2:
                    temp_a1_2 = M2C_FIELD(var_s0, s16 *, 0);
                    var_t0 = *(s32 *)((temp_a1_2 * 2) + temp_a3);
                    var_a1_2 = temp_a1_2 + 1;
                    if (M2C_FIELD(var_s0, s16 *, 2) >= var_a1_2) {
                        var_v1_2 = (var_a1_2 * 2) + temp_a3;
                        do {
                            M2C_FIELD(var_v1_2, u16 *, -2) = (u16) M2C_FIELD(var_v1_2, u16 *, 0);
                            var_a1_2 += 1;
                            var_v1_2 += 2;
                        } while (M2C_FIELD(var_s0, s16 *, 2) >= var_a1_2);
                    }
                    var_v0 = M2C_FIELD(var_s0, s16 *, 2) * 2;
                    goto block_17;
                case 5:
                    var_a1_3 = M2C_FIELD(var_s0, s16 *, 0);
                    temp_v0_2 = M2C_FIELD(var_s0, s16 *, 2);
                    temp_t1 = (temp_v0_2 - var_a1_3) + (M2C_FIELD(var_s0, s8 *, 4) + 1);
                    if (temp_v0_2 >= var_a1_3) {
                        var_a0 = (var_a1_3 * 2) + temp_a3;
                        do {
                            temp_v0_3 = ((var_a1_3 + temp_t1) * 2) + temp_a3;
                            temp_t0 = *(u16 *)var_a0;
                            *(u16 *)var_a0 = *temp_v0_3;
                            *temp_v0_3 = temp_t0;
                            var_a1_3 += 1;
                            var_a0 += 2;
                        } while (M2C_FIELD(var_s0, s16 *, 2) >= var_a1_3);
                        var_s3 += 0x14;
                    } else {
                        goto block_54;
                    }
                    break;
                case 6:
                    var_a1_4 = M2C_FIELD(var_s0, s16 *, 0);
                    temp_v0_4 = M2C_FIELD(var_s0, s16 *, 2);
                    temp_t1_2 = (temp_v0_4 - var_a1_4) + (M2C_FIELD(var_s0, s8 *, 4) + 1);
                    if (temp_v0_4 >= var_a1_4) {
                        var_a2 = (var_a1_4 * 2) + temp_a3;
                        do {
                            temp_t0_2 = *(u16 *)var_a2;
                            temp_v0_5 = var_a1_4 + temp_t1_2;
                            temp_a0 = (temp_v0_5 * 2) + temp_a3;
                            temp_v0_6 = ((temp_v0_5 + temp_t1_2) * 2) + temp_a3;
                            *(u16 *)var_a2 = *temp_a0;
                            *temp_a0 = *temp_v0_6;
                            *temp_v0_6 = temp_t0_2;
                            var_a1_4 += 1;
                            var_a2 += 2;
                        } while (M2C_FIELD(var_s0, s16 *, 2) >= var_a1_4);
                        var_s3 += 0x14;
                    } else {
                        goto block_54;
                    }
                    break;
                case 3:
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 0x1C) = (u16) D_800BF46C;
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 0x1A) = (u16) M2C_FIELD(&D_800BF46C, u16 *, -2);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 0x18) = (u16) M2C_FIELD(&D_800BF46C, u16 *, -4);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 0x16) = (u16) M2C_FIELD(&D_800BF46C, u16 *, -6);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 0x14) = (u16) M2C_FIELD(&D_800BF46C, u16 *, -8);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 0x12) = (u16) M2C_FIELD(&D_800BF46C, u16 *, -0xA);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 0x10) = (u16) M2C_FIELD(&D_800BF46C, u16 *, -0xC);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 0xE) = (u16) M2C_FIELD(&D_800BF46C, u16 *, -0xE);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 0xC) = (u16) M2C_FIELD(&D_800BF46C, u16 *, -0x10);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 0xA) = (u16) M2C_FIELD(&D_800BF46C, u16 *, -0x12);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 8) = (u16) M2C_FIELD(&D_800BF46C, u16 *, -0x14);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 6) = (u16) M2C_FIELD(&D_800BF46C, u16 *, -0x16);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 4) = (u16) M2C_FIELD(&D_800BF46C, u16 *, -0x18);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 2) = (u16) M2C_FIELD(&D_800BF46C, u16 *, -0x1A);
                    *(s16 *)((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3) = M2C_FIELD(&D_800BF46C, u16 *, -0x1C);
                    M2C_FIELD(var_s0, s8 *, 5) = 4;
                    goto block_54;
                case 4:
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 0x1C) = (u16) D_800BF44C;
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 0x1A) = (u16) M2C_FIELD(hoist_D_800BF44C, u16 *, -2);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 0x18) = (u16) M2C_FIELD(hoist_D_800BF44C, u16 *, -4);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 0x16) = (u16) M2C_FIELD(hoist_D_800BF44C, u16 *, -6);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 0x14) = (u16) M2C_FIELD(hoist_D_800BF44C, u16 *, -8);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 0x12) = (u16) M2C_FIELD(hoist_D_800BF44C, u16 *, -0xA);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 0x10) = (u16) M2C_FIELD(hoist_D_800BF44C, u16 *, -0xC);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 0xE) = (u16) M2C_FIELD(hoist_D_800BF44C, u16 *, -0xE);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 0xC) = (u16) M2C_FIELD(hoist_D_800BF44C, u16 *, -0x10);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 0xA) = (u16) M2C_FIELD(hoist_D_800BF44C, u16 *, -0x12);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 8) = (u16) M2C_FIELD(hoist_D_800BF44C, u16 *, -0x14);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 6) = (u16) M2C_FIELD(hoist_D_800BF44C, u16 *, -0x16);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 4) = (u16) M2C_FIELD(hoist_D_800BF44C, u16 *, -0x18);
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), u16 *, 2) = (u16) M2C_FIELD(hoist_D_800BF44C, u16 *, -0x1A);
                    *(s16 *)((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3) = M2C_FIELD(hoist_D_800BF44C, u16 *, -0x1C);
                    M2C_FIELD(var_s0, s8 *, 5) = 3;
                    goto block_54;
                case 9:
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), s16 *, 4) = 0x7C1;
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), s16 *, 2) = 0x2941;
                    *(s16 *)((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3) = 0x2801;
                    M2C_FIELD(var_s0, s8 *, 5) = 8;
                    M2C_FIELD(var_s0, u16 *, 8) = 0x1F4U;
                    goto block_54;
                case 8:
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), s16 *, 4) = 0x141;
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), s16 *, 2) = 0xFFC1;
                    *(s16 *)((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3) = 0x2801;
                    M2C_FIELD(var_s0, s8 *, 5) = 7;
                    M2C_FIELD(var_s0, u16 *, 8) = 0x50U;
                    goto block_54;
                case 7:
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), s16 *, 4) = 0x141;
                    M2C_FIELD(((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3), s16 *, 2) = 0x2941;
                    *(s16 *)((M2C_FIELD(var_s0, s16 *, 0) * 2) + temp_a3) = 0xF801;
                    M2C_FIELD(var_s0, s8 *, 5) = 9;
                    M2C_FIELD(var_s0, u16 *, 8) = 0x244U;
                    goto block_54;
                case 10:
                    temp_v1_2 = (u16) M2C_FIELD(var_s0, s16 *, 0) - (s8) (u8) M2C_FIELD(var_s0, s8 *, 4);
                    M2C_FIELD(var_s0, s16 *, 0) = temp_v1_2;
                    if (temp_v1_2 < 0) {
                        var_v0_2 = temp_v1_2 + (u16) M2C_FIELD(var_s0, s16 *, 2);
                        goto block_35;
                    }
                    temp_v0_4 = M2C_FIELD(var_s0, s16 *, 2);
                    if (temp_v1_2 >= temp_v0_4) {
                        var_v0_2 = temp_v1_2 - temp_v0_4;
block_35:
                        M2C_FIELD(var_s0, s16 *, 0) = var_v0_2;
                    }
                    var_a1_5 = M2C_FIELD(var_s0, s16 *, 0);
                    var_a2_2 = -1;
block_53:
                    patchTileSizes(temp_a3, var_a1_5, var_a2_2, -1, -1);
block_53_end:;
                    goto block_54;
                case 11:
                    var_v1_3 = (u16) M2C_FIELD(var_s0, s16 *, 0) + (s8) (u8) M2C_FIELD(var_s0, s8 *, 4);
                    var_a1_6 = var_v1_3;
                    M2C_FIELD(var_s0, s16 *, 0) = var_v1_3;
                    if (var_a1_6 < 0) {
                        var_v0_3 = var_v1_3 + (u16) M2C_FIELD(var_s0, s16 *, 2);
                        goto block_51;
                    }
block_49:
                    if (var_a1_6 >= M2C_FIELD(var_s0, s16 *, 2)) {
                        var_v0_3 = var_v1_3 - M2C_FIELD(var_s0, s16 *, 2);
block_51:
                        M2C_FIELD(var_s0, s16 *, 0) = var_v0_3;
                    }
block_52:
                    var_a2_2 = M2C_FIELD(var_s0, s16 *, 0);
                    patchTileSizes(temp_a3, -1, var_a2_2, -1, -1);
                    goto block_53_end;
                case 13:
                    temp_v1_3 = (u16) M2C_FIELD(var_s0, s16 *, 0) + (s8) (u8) M2C_FIELD(var_s0, s8 *, 4);
                    M2C_FIELD(var_s0, s16 *, 0) = temp_v1_3;
                    if (temp_v1_3 < 0) {
                        var_v0_4 = temp_v1_3 + (u16) M2C_FIELD(var_s0, s16 *, 2);
                        goto block_44;
                    }
                    temp_v0_8 = M2C_FIELD(var_s0, s16 *, 2);
                    if (temp_v1_3 >= temp_v0_8) {
                        var_v0_4 = temp_v1_3 - temp_v0_8;
block_44:
                        M2C_FIELD(var_s0, s16 *, 0) = var_v0_4;
                    }
                    var_a1_5 = M2C_FIELD(var_s0, s16 *, 0);
                    patchTileSizes(temp_a3, var_a1_5, -1, -1, -1);
                    goto block_53_end;
                case 12:
                    var_v1_3 = (u16) M2C_FIELD(var_s0, s16 *, 0) - (s8) (u8) M2C_FIELD(var_s0, s8 *, 4);
                    var_a1_6 = var_v1_3;
                    M2C_FIELD(var_s0, s16 *, 0) = var_v1_3;
                    if (var_a1_6 < 0) {
                        var_v0_3 = var_v1_3 + (u16) M2C_FIELD(var_s0, s16 *, 2);
                        goto block_51;
                    }
                    goto block_49;
                    goto block_52;
                }
            } else {
block_54:
                var_s3 += 0x14;
            }
            var_s0 += 0x14;
        } while (*(s32 *)var_s3 != 0);
    }
}
