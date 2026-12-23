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

float cosineF(float); /* matched callee */
float sinf(float); /* matched callee */
void multiplyVec3ByMat3(void *, void *, void *); /* matched callee */
M2C_UNK setSlotObjEntries(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern f32 D_8009A228;
extern f32 D_8009A22C;
extern f32 D_8009A230;
extern M2C_UNK D_8009A234;
extern M2C_UNK D_8009A238;
extern M2C_UNK D_8009A23C;
extern M2C_UNK D_8009A264;
extern M2C_UNK D_800E4C50;
extern s16 gAnimGroupCount;
extern u8 D_800EC928;
extern M2C_UNK D_8012C026;
extern s8 gMirrorMode;
extern M2C_UNK gTransformMatrix;
extern M2C_UNK D_801531C8;
extern M2C_UNK D_801531CC;
extern M2C_UNK D_801531D0;
extern s32 gPlayMode;

void func_80097DD8(void) {
    s32 sp30 ; s32 sp2C ;
    f32 sp18;
    f32 sp1C;
    f32 sp20;
    f32 sp28;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 var_fs0;
    f32 var_ft0;
    f32 var_fv1;
    f32 var_fv1_2;
    s32 temp_v0_2 ; s32 temp_v0 ;
    s32 var_s2 ; s32 temp_v0_3 ;
    s32 var_s6 ; s32 var_s5 ;
    s32 var_v0 ; s32 var_s7 ;
    s32 var_v0_2;
    void *temp_s3;
    void *var_s1;

    if (((u32) (gPlayMode - 9) < 2U) || (var_v0_2 = -0x3E7, (((gPlayMode != 3) & (gPlayMode != 0)) == 0))) {
        var_v0_2 = 0;
        if (D_800EC928 == 0) {
            var_v0_2 = -0x3E7;
        }
    }
    var_s5 = 0;
    do {
        var_s7 = 0;
    } while (0);
    if (gAnimGroupCount > 0) {
        var_s6 = 0;
        do {
            temp_s3 = *((M2C_UNK *)((s8 *)&D_800E4C50 + (var_s5 * 4)));
            if (temp_s3 != NULL) {
                if (var_v0_2 == -0x3E7) {
                    setSlotObjEntries(temp_s3, 0, 0, -2, 0, 0x8000);
                    var_s7 += 0x30;
                } else {
                    if (M2C_FIELD(temp_s3, u16 *, 2) & 0x8000) {
                        setSlotObjEntries(temp_s3, 0, 0, -2, 0, ((1 << var_s5) | 0x40) & 0xFFFF);
                    }
                    var_fv1 = *(f32 *)((M2C_UNK *)((s8 *)&D_8012C026 + var_s6)) * 1.15f * 0.001f;
                    if (var_fv1 < 0.0f) {
                        var_fv1 = -var_fv1;
                    }
                    if (var_fv1 > 10.0f) {
                        var_fv1 = 10.0f;
                    }
                    var_fs0 = (0.0f - (var_fv1 * 9.0f)) * 0.017453292f;
                    if (gMirrorMode == 0) {
                        var_fs0 = -var_fs0;
                    }
                    temp_fs1 = cosineF(var_fs0);
                    var_s2 = 0;
                    temp_fs0 = sinf(var_fs0);
                    if (M2C_FIELD(temp_s3, s16 *, 0) > 0) {
                        var_s1 = temp_s3;
                        do {
                            var_v0_2 = *((M2C_UNK *)((s8 *)&D_8009A264 + var_s2));
                            if (gMirrorMode == 0) {
                                temp_v0 = var_v0_2 * 0xC;
                                sp18 = ((*((M2C_UNK *)((s8 *)&D_8009A234 + temp_v0)) * temp_fs1) - (*((M2C_UNK *)((s8 *)&D_8009A238 + temp_v0)) * temp_fs0)) + D_8009A228;
                                if (gAnimGroupCount >= 2) {
                                    var_ft0 = D_8009A230;
                                    } else {
                                    var_ft0 = D_8009A22C;
                                    }
var_v0 = var_v0_2 * 2;

                                var_v0_2 = (var_v0 + var_v0_2) * 4;
                                var_fv1_2 = (*((M2C_UNK *)((s8 *)&D_8009A234 + var_v0_2)) * temp_fs0) + (*((M2C_UNK *)((s8 *)&D_8009A238 + var_v0_2)) * temp_fs1);
                                goto block_27;
                            }
                            temp_v0_2 = var_v0_2 * 0xC;
                            sp18 = ((-*((M2C_UNK *)((s8 *)&D_8009A234 + temp_v0_2)) * temp_fs1) + (*((M2C_UNK *)((s8 *)&D_8009A238 + temp_v0_2)) * temp_fs0)) - D_8009A228;
                            if (gAnimGroupCount >= 2) {
                                temp_v0_3 = var_v0_2 * 0xC;
                                sp1C = ((-*((M2C_UNK *)((s8 *)&D_8009A234 + temp_v0_3)) * temp_fs0) - (*((M2C_UNK *)((s8 *)&D_8009A238 + temp_v0_3)) * temp_fs1)) + D_8009A230;
                                sp20 = *((M2C_UNK *)((s8 *)&D_8009A23C + temp_v0_3));
                                multiplyVec3ByMat3(&sp18, &sp28, var_s7 + &gTransformMatrix);
                            } else {
                                var_ft0 = D_8009A22C;
                                var_v0_2 = var_v0_2 * 0xC;
                                var_fv1_2 = (-*((M2C_UNK *)((s8 *)&D_8009A234 + var_v0_2)) * temp_fs0) - (*((M2C_UNK *)((s8 *)&D_8009A238 + var_v0_2)) * temp_fs1);
block_27:
                                sp1C = var_fv1_2 + var_ft0;
                                sp20 = *((M2C_UNK *)((s8 *)&D_8009A23C + var_v0_2));
                                multiplyVec3ByMat3(&sp18, &sp28, var_s7 + &gTransformMatrix);
                            }
                            M2C_FIELD(var_s1, f32 *, 8) = (f32) (sp28 + (*((M2C_UNK *)((s8 *)&D_801531C8 + var_s7)) * 3200.0f));
                            M2C_FIELD(var_s1, f32 *, 0xC) = (f32) (sp2C + (*((M2C_UNK *)((s8 *)&D_801531CC + var_s7)) * 3200.0f));
                            M2C_FIELD(var_s1, f32 *, 0x10) = (f32) (sp30 + (*((M2C_UNK *)((s8 *)&D_801531D0 + var_s7)) * 3200.0f));
                            var_s2 += 1;
                            var_s1 += 0x14;
                        } while (var_s2 < M2C_FIELD(temp_s3, s16 *, 0));
                    }
                    goto block_29;
                }
            } else {
block_29:
                var_s7 += 0x30;
            }
            var_s5 += 1;
            var_s6 += 0x8B4;
        } while (var_s5 < gAnimGroupCount);
    }
}
