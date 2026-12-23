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

f32 vec3Length(void *); /* matched callee */
void mulMat3Vec3(void *, void *, void *); /* matched callee */
f32 dotVec3MtxRow1(void *, void *); /* matched callee */
void multiplyVec3ByMat3(void *, void *, void *); /* matched callee */
s32 findQuadNode(s32, s32, s32, s16 *, void *);    /* extern */
M2C_UNK splitRunTableByValue(void *, u16, M2C_UNK *, M2C_UNK); /* extern */
s32 probeTrackSegment(u16 *, void *, void *, f32 *, f32 *, M2C_UNK *, M2C_UNK *, f32); /* extern */
s32 findVertexInBox(u16 *, void *, void *, f32 *, M2C_UNK *, M2C_UNK *); /* extern */
extern f64 D_800D8C98;
extern f64 D_800D8CB8;
extern f64 D_800D8CC0;
extern f64 D_800D8CC8;
extern s32 gTrackSegments;
extern s32 D_800F8038;
extern s8 D_8014277C;
extern s32 gQuadRunTable;

void func_800AFAFC(void *arg0, void *arg1, void *arg2, void *arg3, s32 arg4) {
    u8 sp[256];
    s32 spB4[3];
    M2C_UNK sp20;
    f32 sp68[3];
    f32 sp78[3];
    f32 sp88[3];
    f32 sp98[3];
    M2C_UNK spA8;
    s16 spD0;
    f32 spD4[2];
    void *spE4;
    void *spEC;
    u16 spF6;
    void *spFC;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fv0_2;
    f64 var_fv0;
    s16 var_v0_4;
    s32 temp_a0_2;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u16 *temp_s2;
    u16 temp_v0_2;
    u32 var_a0;
    u32 var_a0_2;
    u32 var_s6;
    u8 *temp_a0;
    void *temp_s0;
    void *temp_s3;
    void *var_v1;
    void *var_v1_2;

    spE4 = arg2;
    spEC = arg3;
    temp_fv1 = M2C_FIELD(arg1, f32 *, 0);
    if (temp_fv1 < 0.0f) {
        var_v0 = (s32) (temp_fv1 - 0.99f) << 0x10;
    } else {
        var_v0 = (s32) temp_fv1 << 0x10;
    }
    temp_fv1_2 = M2C_FIELD(arg1, f32 *, 8);
    if (temp_fv1_2 < 0.0f) {
        var_v0_2 = (s32) (temp_fv1_2 - 0.99f) << 0x10;
    } else {
        var_v0_2 = (s32) temp_fv1_2 << 0x10;
    }
    temp_v0 = findQuadNode(M2C_FIELD(((arg4 * 4) + arg0), s32 *, 0x3E4), var_v0 >> 0x10, var_v0_2 >> 0x10, &spD0, arg0);
    if (temp_v0 != 0) {
        if (arg4 == 0) {
            D_8014277C = 1;
            D_800F8038 = 0;
        }
        temp_v0_2 = M2C_FIELD(((spD0 * 2) + temp_v0), u16 *, 0xC);
        if (temp_v0_2 != 0) {
            temp_a0 = gQuadRunTable + temp_v0_2;
            spF6 = (u16) *temp_a0;
            splitRunTableByValue(temp_a0 + 1, spF6, &sp20, 0);
            var_s6 = 0;
            if (spF6 != 0) {
                spFC = (arg4 * 4) + arg0;
                temp_s3 = (arg4 * 2) + arg0;
                temp_s0 = arg0 + (arg4 * 0xC);
                var_v0_3 = 0 * 2;
for (;;)
{
                temp_s2 = gTrackSegments + (M2C_FIELD((sp + var_v0_3), u16 *, 0x20) * 0x18);
                spD4[0] = 5.0f;
                if ((*temp_s2 & 0xF) == 4) {
                    if ((findVertexInBox(temp_s2, arg0, arg1, spD4, &spD4[1], &spA8) << 0x10) != 0) {
                        if (arg4 < 2) {
                            M2C_FIELD(arg0, u8 *, 0x860) = 1U;
                        }
                        M2C_FIELD(arg0, u8 *, 0x85F) = 1U;
                        M2C_FIELD(temp_s3, s16 *, 0x862) = 4;
                        mulMat3Vec3(spEC, sp68, &spA8);
                        temp_ft0 = spD4[0] + 0.25f;
                        temp_ft1 = spB4[0] * temp_ft0;
                        temp_fv0 = spB4[2] * temp_ft0;
                        sp88[0] = temp_ft1;
                        sp88[1] = spB4[1] * temp_ft0;
                        sp88[2] = temp_fv0;
                        do { M2C_FIELD(arg0, f32 *, 0x248) = (f32) (temp_ft1 + M2C_FIELD(arg0, f32 *, 0x248)); } while (0);
                        do { M2C_FIELD(arg0, f32 *, 0x24C) = (f32) (sp88[1] + M2C_FIELD(arg0, f32 *, 0x24C)); } while (0);
                        M2C_FIELD(arg0, f32 *, 0x250) = (f32) (temp_fv0 + M2C_FIELD(arg0, f32 *, 0x250));
                        M2C_FIELD(arg0, f32 *, 0x808) = (f32) (sp88[0] + M2C_FIELD(arg0, f32 *, 0x808));
                        M2C_FIELD(arg0, f32 *, 0x80C) = (f32) (sp88[1] + M2C_FIELD(arg0, f32 *, 0x80C));
                        var_a0 = 0;
                        var_v1 = arg0;
                        M2C_FIELD(arg0, f32 *, 0x810) = (f32) (sp88[2] + M2C_FIELD(arg0, f32 *, 0x810));
                        do {
                            M2C_FIELD(var_v1, f32 *, 0x284) = (f32) (sp88[0] + M2C_FIELD(var_v1, f32 *, 0x284));
                            M2C_FIELD(var_v1, f32 *, 0x288) = (f32) (sp88[1] + M2C_FIELD(var_v1, f32 *, 0x288));
                            M2C_FIELD(var_v1, f32 *, 0x28C) = (f32) (sp88[2] + M2C_FIELD(var_v1, f32 *, 0x28C));
                            M2C_FIELD(var_v1, f32 *, 0x254) = (f32) (sp88[0] + M2C_FIELD(var_v1, f32 *, 0x254));
                            M2C_FIELD(var_v1, f32 *, 0x258) = (f32) (sp88[1] + M2C_FIELD(var_v1, f32 *, 0x258));
                            var_a0 += 1;
                            M2C_FIELD(var_v1, f32 *, 0x25C) = (f32) (sp88[2] + M2C_FIELD(var_v1, f32 *, 0x25C));
                            var_v1 += 0xC;
                        } while (var_a0 < 4U);
                        sp88[2] = -sp68[2] * M2C_FIELD(arg0, f32 *, 0x614) * M2C_FIELD(arg0, f32 *, 0x698) * 0.002f;
                        sp88[0] = -sp68[0] * M2C_FIELD(arg0, f32 *, 0x614) * M2C_FIELD(arg0, f32 *, 0x698) * 0.002f;
                        sp88[1] = -sp68[1] * M2C_FIELD(arg0, f32 *, 0x614) * M2C_FIELD(arg0, f32 *, 0x698) * 0.6f;
                        multiplyVec3ByMat3(sp88, sp78, &spA8);
                        mulMat3Vec3(sp78, sp88, arg0 + 0x324);
                        M2C_FIELD(temp_s0, f32 *, 0xB8) = (f32) (sp88[0] + M2C_FIELD(temp_s0, f32 *, 0xB8));
                        M2C_FIELD(temp_s0, f32 *, 0xBC) = (f32) (sp88[1] + M2C_FIELD(temp_s0, f32 *, 0xBC));
                        M2C_FIELD(temp_s0, f32 *, 0xC0) = (f32) (sp88[2] + M2C_FIELD(temp_s0, f32 *, 0xC0));
                    } else {
                        goto block_20;
                    }
                } else {
block_20:
                    if (((probeTrackSegment(temp_s2, arg1, spE4, sp78, spD4, &spD4[1], &spA8, -5.0f) << 0x10) != 0) && (spD4[0] > -5.0f) && (spD4[0] < 3.75f)) {
                        mulMat3Vec3(spEC, sp68, &spA8);
                        if (!(sp68[1] >= 0.0f)) {
                            temp_a0_2 = *temp_s2 & 0xF;
                            if (((u32) (temp_a0_2 - 5) < 2U) || (temp_v0_3 = temp_a0_2 & 0xFFFF, (((temp_v0_3 == 7) | (temp_v0_3 == 9)) != 0)) || (temp_a0_2 == 8)) {
                                temp_fv1_3 = dotVec3MtxRow1(arg0 + 0x330, &spA8) * -3.5f;
                                if (temp_fv1_3 < 0.0f) {
                                    spD4[0] += temp_fv1_3;
                                }
                            }
                            var_a0_2 = 0;
                            if (!(spD4[0] >= 0.25f)) {
                                temp_ft0_2 = 0.25f - spD4[0];
                                temp_ft1_2 = spB4[0] * temp_ft0_2;
                                temp_fv0_2 = spB4[2] * temp_ft0_2;
                                sp88[0] = temp_ft1_2;
                                sp88[1] = spB4[1] * temp_ft0_2;
                                sp88[2] = temp_fv0_2;
                                M2C_FIELD(arg0, f32 *, 0x248) = (f32) (temp_ft1_2 + M2C_FIELD(arg0, f32 *, 0x248));
                                M2C_FIELD(arg0, f32 *, 0x24C) = (f32) (sp88[1] + M2C_FIELD(arg0, f32 *, 0x24C));
                                M2C_FIELD(arg0, f32 *, 0x250) = (f32) (temp_fv0_2 + M2C_FIELD(arg0, f32 *, 0x250));
                                M2C_FIELD(arg0, f32 *, 0x808) = (f32) (sp88[0] + M2C_FIELD(arg0, f32 *, 0x808));
                                M2C_FIELD(arg0, f32 *, 0x80C) = (f32) (sp88[1] + M2C_FIELD(arg0, f32 *, 0x80C));
                                var_v1_2 = arg0;
                                M2C_FIELD(arg0, f32 *, 0x810) = (f32) (sp88[2] + M2C_FIELD(arg0, f32 *, 0x810));
                                do {
                                    M2C_FIELD(var_v1_2, f32 *, 0x284) = (f32) (sp88[0] + M2C_FIELD(var_v1_2, f32 *, 0x284));
                                    M2C_FIELD(var_v1_2, f32 *, 0x288) = (f32) (sp88[1] + M2C_FIELD(var_v1_2, f32 *, 0x288));
                                    M2C_FIELD(var_v1_2, f32 *, 0x28C) = (f32) (sp88[2] + M2C_FIELD(var_v1_2, f32 *, 0x28C));
                                    M2C_FIELD(var_v1_2, f32 *, 0x254) = (f32) (sp88[0] + M2C_FIELD(var_v1_2, f32 *, 0x254));
                                    M2C_FIELD(var_v1_2, f32 *, 0x258) = (f32) (sp88[1] + M2C_FIELD(var_v1_2, f32 *, 0x258));
                                    var_a0_2 += 1;
                                    M2C_FIELD(var_v1_2, f32 *, 0x25C) = (f32) (sp88[2] + M2C_FIELD(var_v1_2, f32 *, 0x25C));
                                    var_v1_2 += 0xC;
                                } while (var_a0_2 < 4U);
                                if (arg4 < 2) {
                                    sp88[0] = spB4[0];
                                    sp88[1] = spB4[1];
                                    sp88[2] = spB4[2];
                                    multiplyVec3ByMat3(sp88, sp78, &spA8);
                                    temp_ft0_3 = M2C_FIELD(arg0, f32 *, 0x33C);
                                    sp98[0] = temp_ft0_3;
                                    sp98[1] = M2C_FIELD(arg0, f32 *, 0x340);
                                    temp_ft2 = M2C_FIELD(arg0, f32 *, 0x344);
                                    sp98[1] = 0.0f;
                                    sp88[1] = 0.0f;
                                    sp98[2] = temp_ft2;
                                    sp78[2] = (sp88[0] * 0.0f) - (temp_ft0_3 * 0.0f);
                                    sp78[0] = (temp_ft2 * 0.0f) - (sp88[2] * 0.0f);
                                    sp78[1] = (sp88[2] * temp_ft0_3) - (sp88[0] * temp_ft2);
                                    temp_fs0 = vec3Length(sp88);
                                    temp_fs0_2 = temp_fs0 * vec3Length(sp98);
                                    if ((temp_fs0_2 != 0.0f) && ((f64) (vec3Length(sp78) / temp_fs0_2) < D_800D8C98)) {
                                        M2C_FIELD(arg0, u8 *, 0x860) = 1U;
                                    }
                                }
                                temp_v0_4 = *temp_s2 & 0xF;
                                switch (temp_v0_4) {
                                case 4:
                                    M2C_FIELD(temp_s3, s16 *, 0x862) = 4;
                                    M2C_FIELD(arg0, u8 *, 0x85F) = 1U;
block_45:
                                    sp88[2] = -sp68[2] * M2C_FIELD(arg0, f32 *, 0x614) * M2C_FIELD(arg0, f32 *, 0x698) * 0.002f;
                                    sp88[0] = -sp68[0] * M2C_FIELD(arg0, f32 *, 0x614) * M2C_FIELD(arg0, f32 *, 0x698) * 0.002f;
                                    var_fv0 = D_800D8CB8;
                                    if ((M2C_FIELD(arg0, u8 *, 0x860) != 0) && (M2C_FIELD(arg0, u8 *, 0x85F) != 0)) {
                                        var_fv0 = D_800D8CC0;
                                    }
                                    var_fv0_2 = (f32) ((f64) (-sp68[1] * M2C_FIELD(arg0, f32 *, 0x614) * M2C_FIELD(arg0, f32 *, 0x698)) * var_fv0);
                                    break;
                                case 5:
                                    var_v0_4 = 5;
for (;;)
{
                                    M2C_FIELD(temp_s3, s16 *, 0x862) = var_v0_4;
                                    goto block_45;
                                case 6:
                                    var_v0_4 = 6;
                                    continue;
                                case 7:
                                    var_v0_4 = 7;
                                    continue;
                                case 9:
                                    var_v0_4 = 9;
                                    continue;
                                case 8:
                                    var_v0_4 = 8;
                                    continue;
break;
}
                                default:
                                    sp88[2] = -sp68[2] * M2C_FIELD(arg0, f32 *, 0x614) * M2C_FIELD(arg0, f32 *, 0x698) * 0.005f;
                                    sp88[0] = -sp68[0] * M2C_FIELD(arg0, f32 *, 0x614) * M2C_FIELD(arg0, f32 *, 0x698) * 0.005f;
                                    var_fv0_2 = -sp68[1] * M2C_FIELD(arg0, f32 *, 0x614) * M2C_FIELD(arg0, f32 *, 0x698) * 0.3f;
                                    break;
                                }
                                sp88[1] = var_fv0_2;
                                multiplyVec3ByMat3(sp88, sp78, &spA8);
                                mulMat3Vec3(sp78, sp88, arg0 + 0x324);
                                temp_v1 = M2C_FIELD(spFC, s32 *, 0x660);
                                if (temp_v1 == 0xA) {
                                    if (D_800D8CC8 < (f64) M2C_FIELD(arg0, f32 *, 0x334)) {
                                        sp88[1] *= 0.125f;
                                    }
                                    if ((M2C_FIELD(spFC, s32 *, 0x660) == temp_v1) && (fabsf(sp88[2]) < 40000.0f)) {
                                        M2C_FIELD(arg0, f32 *, 0x124) = (f32) (M2C_FIELD(arg0, f32 *, 0x124) + sp88[2]);
                                        sp88[2] = 0.0f;
                                    }
                                }
                                M2C_FIELD(temp_s0, f32 *, 0xB8) = (f32) (sp88[0] + M2C_FIELD(temp_s0, f32 *, 0xB8));
                                M2C_FIELD(temp_s0, f32 *, 0xBC) = (f32) (sp88[1] + M2C_FIELD(temp_s0, f32 *, 0xBC));
                                M2C_FIELD(temp_s0, f32 *, 0xC0) = (f32) (sp88[2] + M2C_FIELD(temp_s0, f32 *, 0xC0));
                            }
                        }
                    }
                    var_s6 += 1;
                    var_v0_3 = var_s6 * 2;
                    if (var_s6 < spF6) {
                        continue;
                    }
                }
break;
}
            }
        }
    }
    if (spE4 != NULL) {
        M2C_FIELD(spE4, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
        M2C_FIELD(spE4, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
        M2C_FIELD(spE4, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    }
}
