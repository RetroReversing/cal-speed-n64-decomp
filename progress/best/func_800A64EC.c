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

void copyMatrix3x3();
s32 spawnSlot();
void * allocPoolSlot();
void setObjectPosAndGetMatrix();
void * setConeRecord(s32, f32, f32, f32, f32, f32, f32); /* matched callee */
void setConeRecordPair();
void setRectRecord();
s32 initAnimGroups();
s32 updateAnimGroups();
s32 aimTransformAt();
s32 updateRacerInputState();
s32 rotateMatrixY(f32, void *);                 /* extern */
s32 findAssetIndexByName();
s32 dialogGetOrSetMode();
extern char D_800AAC68[];
extern char gPlayer1Character[];
extern s32 D_800AAF00;
extern char D_800AAF08[];
extern char gIdentityBasis[];
extern char D_800D87A4[];
extern f32 D_800D87A8;
extern char D_800D87AC[];
extern s32 D_800D87BC;
extern char D_800D87EC[];
extern char D_800D87FC[];
extern char D_800D880C[];
extern f64 D_800D8820;
extern char D_800E4F18[];
extern char D_800E4F20[];
extern char D_800E4F30[];
extern char D_800E4F38[];
extern char D_800E4F3C[];
extern char D_800E4F40[];
extern char D_800E4F44[];
extern char D_800E4FB8[];
extern char D_800E4FBC[];
extern char D_800E4FC0[];
extern char D_800E4FC4[];
extern char D_800E4FC8[];
extern char D_800E4FF4[];
extern char D_800E4FF8[];
extern s16 gAnimGroupCount;
extern u8 gBankCount;
extern s16 playerCount;
extern f32 racerBodies;
extern f32 D_801531D8;
extern f32 D_801531DC;
extern f32 D_80153204;
extern f32 D_80153208;
extern f32 D_8015320C;

void func_800A64EC(s32 arg0) {
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    s32 sp44;
    s32 sp4C;
    s32 sp5C;
    f32 *sp64;
    s32 sp6C;
    s32 sp74;
    s32 sp7C;
    s32 sp84;
    f32 *temp_s0;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_fv1;
    f64 temp_fs0;
    f64 var_fv0;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    char *var_s7;
    s32 temp_t0;
    s32 var_fp;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 var_t0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s1;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_s2_3;

    if (arg0 == 0) {
        if (playerCount >= 2) {
            gAnimGroupCount = 2;
            dialogGetOrSetMode(2);
            setConeRecord(0, 60.0f, 0.0f, 320.0f, 240.0f, 86.0f, 120.0f);
            setRectRecord(D_800E4F18, 0xC, 0xA, 0xA0, 0xE6U);
            setConeRecord(1, 60.0f, 0.0f, 320.0f, 240.0f, 234.0f, 120.0f);
            setRectRecord(D_800E4F20, 0xA0, 0xA, 0x134, 0xE6U);
            setConeRecordPair(0, (s32) &D_800AAF08, (s32) &D_800E4F18);
            setConeRecordPair(1, (s32) &D_800AAF08, (s32) &D_800E4F20);
            initAnimGroups();
            temp_s0 = &racerBodies - 0x24;
            racerBodies = 0.0f;
            D_80153204 = 0.0f;
            D_801531D8 = 10.0f;
            D_801531DC = 30.0f;
            D_80153208 = 10.0f;
            D_8015320C = 30.0f;
            copyMatrix3x3(temp_s0, racerBodies + 0xC);
            sp38 = 0.0f;
            sp34 = 0.0f;
            sp30 = 0.0f;
            aimTransformAt(temp_s0, &sp30);
            updateAnimGroups();
            updateRacerInputState();
        }
    } else {
        sp44 = 0;
        if (playerCount > 0) {
            temp_fs0 = D_800D8820;
            var_s7 = &D_800AAF00;
            var_s4 = 0;
            sp64 = &D_800D87A8;
            sp6C = 0xCC;
            sp74 = 0x88;
            var_s6 = 0;
            sp84 = 0;
            sp7C = 0x44;
            sp5C = 0;
            do {
                temp_fv1 = *sp64;
                temp_fv0 = *((f32 *)((s8 *)D_800D87A4 + var_s4));
                temp_ft0 = *((f32 *)((s8 *)D_800D87AC + var_s4));
                var_s3 = 0;
                sp20 = temp_fv0;
                *((f32 *)((s8 *)D_800E4F38 + sp84)) = temp_fv0;
                sp24 = temp_fv1;
                *((f32 *)((s8 *)D_800E4F3C + sp84)) = temp_fv1;
                sp28 = temp_ft0;
                *((f32 *)((s8 *)D_800E4F40 + sp84)) = temp_ft0;
                var_s5 = var_s6;
                var_fp = 0;
                sp4C = -(sp44 == 0) | 1;
                temp_s2 = allocPoolSlot();
                temp_s0_2 = sp84 + D_800E4F44;
                copyMatrix3x3(gIdentityBasis, temp_s0_2);
                temp_v0 = spawnSlot(findAssetIndexByName(D_800D87EC, 0, (s8) (gBankCount - 1), 1), (s32) temp_s2, 1, -1, 0x40);
                *((s32 *)((s8 *)D_800E4F30 + sp84)) = (s32) temp_v0;
                setObjectPosAndGetMatrix(temp_v0, &sp20, temp_s0_2);
loop_6:
                if (*(s32 *)var_s7 != 0) {
                    *((f32 *)((s8 *)D_800E4FC4 + var_s5)) = *sp64;
                    if (var_s3 != 1) {
                        if (var_s3 >= 2) {
                            if (var_s3 != 2) {
                                if (var_s3 != 3) {

                                } else {
                                    var_fv1 = *((f32 *)((s8 *)D_800D87A4 + var_s4));
                                    var_t0 = sp6C;
                                    var_fv0 = *(f64 *)((s32 *)((s8 *)D_800D87AC + var_s4)) + temp_fs0;
                                    goto block_20;
                                }
                            } else {
                                *((f32 *)((s8 *)D_800E4FC8 + sp74)) = *((f32 *)((s8 *)D_800D87AC + var_s4));
                                *((f32 *)((s8 *)D_800E4FC0 + sp74)) = (f32) (*(f64 *)((s32 *)((s8 *)D_800D87A4 + var_s4)) - ((f64) sp4C * temp_fs0));
                            }
                        } else if (var_s3 != 0) {

                        } else {
                            *((f32 *)((s8 *)D_800E4FC8 + var_s6)) = *((f32 *)((s8 *)D_800D87AC + var_s4));
                            *((f32 *)((s8 *)D_800E4FC0 + var_s6)) = (f32) (*(f64 *)((s32 *)((s8 *)D_800D87A4 + var_s4)) + ((f64) sp4C * temp_fs0));
                        }
                    } else {
                        var_fv1 = *((f32 *)((s8 *)D_800D87A4 + var_s4));
                        var_t0 = sp7C;
                        var_fv0 = *(f64 *)((s32 *)((s8 *)D_800D87AC + var_s4)) - temp_fs0;
block_20:
                        *((f32 *)((s8 *)D_800E4FC0 + var_t0)) = var_fv1;
                        *((f32 *)((s8 *)D_800E4FC8 + var_t0)) = (f32) var_fv0;
                    }
                }
                temp_s2_2 = allocPoolSlot();
                if (*(s32 *)var_s7 != 0) {
                    temp_s0_3 = var_s6 + (var_fp + (D_800E4FB8 + 0x14));
                    copyMatrix3x3(gIdentityBasis, temp_s0_3);
                    rotateMatrixY((f32) var_s3 * 1.5707964f, temp_s0_3);
                }
                temp_v0_2 = spawnSlot(findAssetIndexByName(D_800D87FC, 0, (s8) (gBankCount - 1), 1), (s32) temp_s2_2, 1, -1, 0x40);
                temp_s0_4 = var_s6 + (var_fp + D_800E4FB8);
                temp_s1 = temp_s0_4 + 8;
                temp_s0_5 = temp_s0_4 + 0x14;
                *((s32 *)((s8 *)D_800E4FB8 + var_s5)) = (s32) temp_v0_2;
                setObjectPosAndGetMatrix(temp_v0_2, temp_s1, temp_s0_5);
                temp_s2_3 = allocPoolSlot();
                temp_v0_3 = spawnSlot(findAssetIndexByName(D_800D880C, 0, (s8) (gBankCount - 1), 1), (s32) temp_s2_3, 1, -1, 0x40);
                *((s32 *)((s8 *)D_800E4FBC + var_s5)) = (s32) temp_v0_3;
                setObjectPosAndGetMatrix(temp_v0_3, temp_s1, temp_s0_5);
                if (*(s32 *)var_s7 != 0) {
                    *((s32 *)((s8 *)D_800E4FF4 + var_s5)) = var_s3;
                    *((s32 *)((s8 *)D_800E4FF8 + var_s5)) = D_800D87BC * 8;
                }
                var_s5 += 0x44;
                var_s3 += 1;
                var_fp += 0x44;
                if (var_s3 < 4) {
                    goto loop_6;
                }
                if (*(s32 *)var_s7 != 0) {
                    *((s32 *)((s8 *)gPlayer1Character + sp5C)) = 0;
                    *(s32 *)var_s7 = 0;
                }
                *((s32 *)((s8 *)D_800AAC68 + sp5C)) = 0;
                sp5C += 4;
                sp64 += 0xC;
                sp6C += 0x110;
                sp74 += 0x110;
                sp7C += 0x110;
                var_s7 += 4;
                var_s4 += 0xC;
                sp84 += 0x44;
                var_s6 += 0x110;
                temp_t0 = sp44 + 1;
                sp44 = temp_t0;
            } while (temp_t0 < playerCount);
        }
    }
}
