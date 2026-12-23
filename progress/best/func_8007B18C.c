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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void playMenuSound();
void applyPushOffset(void *, f32, void *, void *); /* matched callee */
void mulMat3Vec3();
void multiplyVec3ByMat3();
s32 isPointInTriggerBox();
extern char gRacerColorFlags[];
extern char D_8016D194[];
extern char D_8016D1B8[];
extern char D_8016D1BC[];
extern char D_8016D1C0[];
extern char D_8016D1C4[];
extern char D_8016D1DC[];
extern char D_8016D1E0[];
extern char D_8016D1E4[];
extern char D_8016D1E8[];
extern char D_8016D208[];
extern char D_8016D20C[];
extern char D_8016D210[];
extern char D_8016D21C[];
extern char D_8016D222[];
extern char D_8016D223[];
extern char D_8016D224[];
extern char gTriggerBoxes[];
extern char D_8016D300[];

void func_8007B18C(void *arg0) {
    f32 sp10[3];
    f32 sp20[3];
    s32 sp30;
    f32 sp40[3];
    f32 *sp54;
    s32 *sp5C;
    f32 *sp64;
    s32 *var_s7;
    f32 *var_a3;
    char *var_v1;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_a1;
    f32 var_ft0;
    f32 var_fv0;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s3;
    s32 var_s4;
    s32 var_s6;
    void *var_a2;

    var_s6 = 0;
    sp64 = sp10;
    sp54 = sp20;
    var_s7 = D_8016D1C4;
    var_s4 = 0;
loop_1:
    if (*(s32 *)((u8 *)D_8016D222 + var_s4) & 1) {
        sp10[0] = M2C_FIELD(arg0, f32 *, 0x808) - *(s32 *)((u8 *)D_8016D208 + var_s4);
        sp10[1] = M2C_FIELD(arg0, f32 *, 0x80C) - *(s32 *)((u8 *)D_8016D20C + var_s4);
        var_v1 = sp64;
        var_ft0 = 0.0f;
        var_s2 = 0;
        sp10[2] = M2C_FIELD(arg0, f32 *, 0x810) - *(s32 *)((u8 *)D_8016D210 + var_s4);
        do {
            temp_fv0 = *(f32 *)var_v1;
            temp_fv0_2 = temp_fv0 * temp_fv0;
            var_v1 += 4;
            var_s2 += 1;
            var_ft0 += temp_fv0_2;
        } while (var_s2 < 3);
        temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0x6B0) + 20.0f;
        if (!((temp_fv0_3 * temp_fv0_3) < var_ft0)) {
            var_s2_2 = 0;
            sp5C = var_s7;
            var_s3 = 0xE8;
loop_6:
            multiplyVec3ByMat3(arg0 + var_s3, sp54, arg0 + 0x814);
            temp_ft0 = sp20[0] + M2C_FIELD(arg0, f32 *, 0x808);
            sp20[0] = temp_ft0;
            temp_fv1 = sp20[1] + M2C_FIELD(arg0, f32 *, 0x80C);
            sp20[1] = temp_fv1;
            temp_ft1 = sp20[2] + M2C_FIELD(arg0, f32 *, 0x810);
            sp20[2] = temp_ft1;
            sp20[0] = temp_ft0 - *(s32 *)((u8 *)D_8016D1B8 + var_s4);
            sp20[1] = temp_fv1 - *(s32 *)((u8 *)D_8016D1BC + var_s4);
            sp20[2] = temp_ft1 - *(s32 *)((u8 *)D_8016D1C0 + var_s4);
            mulMat3Vec3(sp54, &sp30, var_s4 + (u8 *)&D_8016D1C4);
            if (isPointInTriggerBox(var_s6, &sp30) & 0xFF) {
                temp_ft1_2 = *(s32 *)((u8 *)D_8016D208 + var_s4) - M2C_FIELD(arg0, f32 *, 0x808);
                sp20[0] = temp_ft1_2;
                sp20[1] = *(s32 *)((u8 *)D_8016D20C + var_s4) - M2C_FIELD(arg0, f32 *, 0x80C);
                temp_fv1_2 = *(s32 *)((u8 *)D_8016D210 + var_s4) - M2C_FIELD(arg0, f32 *, 0x810);
                sp20[2] = temp_fv1_2;
                if (*(s32 *)((u8 *)gRacerColorFlags + var_s4) == 1) {
                    if (*(s32 *)((u8 *)D_8016D223 + var_s4) == 0) {
                        *(s32 *)((u8 *)D_8016D224 + var_s4) = 1;
                        *(s32 *)((u8 *)D_8016D300 + var_s4) = 0x64;
                        if (M2C_FIELD(arg0, s8 *, 0x840) == 2) {
                            playMenuSound(0xD);
                        }
                    }
                    var_fv0 = 15000.0f;
                    if (M2C_FIELD(arg0, s8 *, 0x840) == 2) {
                        var_fv0 = 20000.0f;
                    }
                    var_a2 = var_s4 + (u8 *)D_8016D194 + 0x24;
                    var_a1 = var_fv0;
                    var_a3 = sp5C + 0x18;
                    goto block_23;
                }
                if (((*(s32 *)((u8 *)D_8016D1E4 + var_s4) * temp_fv1_2) + (*(s32 *)((u8 *)D_8016D1DC + var_s4) * temp_ft1_2)) < (M2C_FIELD(*(s32 *)((u8 *)gTriggerBoxes + var_s4), f32 *, 4) * 0.75f)) {
                    if (*(s32 *)((u8 *)D_8016D223 + var_s4) == 0) {
                        *(s32 *)((u8 *)D_8016D224 + var_s4) = 0;
                        *(s32 *)((u8 *)D_8016D300 + var_s4) = 0x46;
                        if (M2C_FIELD(arg0, s8 *, 0x840) == 2) {
                            playMenuSound(7);
                            *(s32 *)((u8 *)D_8016D21C + var_s4) = M2C_FIELD(arg0, f32 *, 0x438) * 0.5f;
                        }
                    }
                } else {
                    if (*(s32 *)((u8 *)D_8016D223 + var_s4) == 0) {
                        *(s32 *)((u8 *)D_8016D224 + var_s4) = 2;
                        *(s32 *)((u8 *)D_8016D300 + var_s4) = 0x88;
                        *(s32 *)((u8 *)D_8016D21C + var_s4) = M2C_FIELD(arg0, f32 *, 0x438) * 0.87f;
                        if (M2C_FIELD(arg0, s8 *, 0x840) == 2) {
                            playMenuSound(4);
                        }
                    }
                    sp40[0] = -*(s32 *)((u8 *)D_8016D1DC + var_s4);
                    var_a1 = 6000.0f;
                    sp40[1] = -*(s32 *)((u8 *)D_8016D1E0 + var_s4);
                    var_a3 = sp40;
                    var_a2 = var_s4 + (u8 *)&D_8016D1E8;
                    sp40[2] = -*(s32 *)((u8 *)D_8016D1E4 + var_s4);
block_23:
                    applyPushOffset(arg0, var_a1, var_a2, var_a3);
                }
                *(s32 *)((u8 *)D_8016D223 + var_s4) = 1;
                return;
            }
            var_s2_2 += 1;
            var_s3 += 0xC;
            if (var_s2_2 >= 4) {
                goto block_26;
            }
            goto loop_6;
        }
        goto block_26;
    }
block_26:
    var_s7 += 0x174;
    var_s6 += 1;
    var_s4 += 0x174;
    if (var_s6 >= 4) {
        return;
    }
    goto loop_1;
}
