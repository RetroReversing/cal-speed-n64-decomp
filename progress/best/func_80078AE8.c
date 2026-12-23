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

void copyMatrix3x3(void *, void *); /* matched callee */
void scaleMatrix3x3(f32 *, f32 *, f32); /* matched callee */
f32 randomFloat(f32); /* matched callee */
void copyRecordWord(s16, s32 *); /* matched callee */
void setSlotEntryValue(s16, s32, s32); /* matched callee */
M2C_UNK sprintfFormat(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK loadVehicleFrames(s32);                         /* extern */
s32 findAssetIndexByName(M2C_UNK *, M2C_UNK, s8, M2C_UNK); /* extern */
M2C_UNK findAssetByName(M2C_UNK *, u16 *, M2C_UNK, s8, s32); /* extern */
s16 allocSlot(s32, f32 *, M2C_UNK, s16, s32);   /* extern */
extern M2C_UNK D_8007B624;
extern M2C_UNK D_8007B64C;
extern M2C_UNK D_8007B6C4;
extern M2C_UNK D_8007B764;
extern M2C_UNK D_8007B7DC;
extern u8 D_8007B87C;
extern f32 D_8007D220;
extern f32 D_8007D228;
extern f32 D_8007D260;
extern f32 D_8007D274;
extern f32 D_8007D278;
extern M2C_UNK gIdentityBasis;
extern M2C_UNK D_800D4C98;
extern M2C_UNK D_800D4D0C;
extern M2C_UNK D_800D4D18;
extern M2C_UNK D_800D57B4;
extern M2C_UNK D_800D57BC;
extern M2C_UNK D_800D5894;
extern M2C_UNK D_800D589C;
extern M2C_UNK D_800D5B34;
extern M2C_UNK D_800D5B3C;
extern M2C_UNK D_800D5CF4;
extern M2C_UNK D_800D5CFC;
extern M2C_UNK D_800D61A0;
extern M2C_UNK D_800D61F0;
extern M2C_UNK D_800D6200;
extern M2C_UNK D_800D6210;
extern f32 D_800E3D40;
extern s32 gColorKeyCount;
extern s32 D_800E3D48;
extern s32 D_800E3D4C;
extern M2C_UNK D_800E3D58;
extern f32 gGameTime;
extern u16 D_800EC910;
extern s8 gColorIndex;
extern M2C_UNK gSlotItemTable;
extern u8 D_8012FDA4;
extern s8 D_8012FDA5;
extern s8 D_8012FDA6;
extern s8 D_8012FDA7;
extern M2C_UNK *D_80134368;
extern M2C_UNK *D_8013436C;
extern s8 D_80134370;
extern M2C_UNK *D_80134374;
extern M2C_UNK *D_80134378;
extern s8 D_8013437C;
extern u8 gBankCount;
extern s32 gRandomRacerIds;
extern M2C_UNK *D_80142718;
extern M2C_UNK *D_8014271C;
extern s8 D_80142720;
extern M2C_UNK *D_80142724;
extern M2C_UNK *D_80142728;
extern s8 D_8014272C;
extern u8 gSplitTimingOff;
extern M2C_UNK D_8014B7A0;
extern s8 D_80153278;
extern M2C_UNK D_8016CF64;
extern M2C_UNK D_8016CF6C;
extern M2C_UNK D_8016D0D8;
extern M2C_UNK D_8016D0E0;
extern u8 D_8016D186;
extern f32 D_8016D194;
extern M2C_UNK D_8016D1E8;
extern M2C_UNK D_8016D1EC;
extern M2C_UNK D_8016D1F0;
extern M2C_UNK truckFrameId;
extern M2C_UNK D_8016D1F8;
extern M2C_UNK D_8016D222;
extern M2C_UNK D_8016D223;
extern M2C_UNK D_8016D224;
extern M2C_UNK D_8016D24C;
extern M2C_UNK D_8016D250;
extern M2C_UNK D_8016D254;
extern M2C_UNK D_8016D2E8;
extern M2C_UNK D_8016D2EA;
extern M2C_UNK D_8016D2EE;
extern M2C_UNK *gTriggerBoxes;
extern M2C_UNK D_8016D3C0;
extern M2C_UNK D_8016D3C8;
extern M2C_UNK *D_8016D470;
extern M2C_UNK *D_8016D5E4;
extern M2C_UNK *D_8016D758;
extern s32 gPlayMode;

void func_80078AE8(void) {
    f32 __repair_pin_0 = 0.5f;
    f32 __repair_pin_1 = 1.0f;
    M2C_UNK sp60;
    u16 sp70;
    f32 *sp7C;
    f32 *sp84;
    f32 *sp8C;
    f32 *sp94;
    f32 *var_s3;
    f32 *var_s6;
    f32 var_fs0;
    s16 temp_a0;
    s16 temp_v0;
    s32 temp_a1;
    s32 temp_fp;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    s32 var_s4;
    s32 var_s5;
    s32 var_s7;

    D_8012FDA4 = 0xCC;
    D_8012FDA5 = 0xCC;
    D_8012FDA6 = 0xCC;
    *(u8 *)&D_8012FDA7 = 0xFF;
    if ((gRandomRacerIds != 3) && (*((M2C_UNK *)((s8 *)&D_8014B7A0 + gColorIndex)) == 0) && ((u32) (D_8016D186 - 1) < 3U) && (gPlayMode != 6) && (gSplitTimingOff == 0) && (gRandomRacerIds != 2)) {
        D_80153278 = 1;
        var_s2 = 0;
        if (D_8007B87C != 0) {
            loadVehicleFrames(gRandomRacerIds);
            D_80142718 = &D_8007B624;
            D_8014271C = &D_8007B6C4;
            D_80142728 = &D_8007B64C;
            D_8013436C = &D_8007B7DC;
            D_80142724 = &D_8007B624;
            D_8014272C = 0xA;
            D_80142720 = 0xA;
            D_80134368 = &D_8007B624;
            D_80134374 = &D_8007B624;
            D_80134378 = &D_8007B764;
            D_8013437C = 0xA;
            D_80134370 = 0xA;
            D_8007B87C = 0;
        }
        var_s4 = 0;
        sp7C = &D_8016D194 + 0x158;
        sp84 = &D_8016D194 + 0x94;
        sp8C = &D_8016D194 + 0x30;
        sp94 = &D_8016D194;
        D_800E3D48 = 0;
        D_800E3D4C = D_800EC910 - 1;
        gColorKeyCount = *((M2C_UNK *)((s8 *)&D_800D4C98 + (gColorIndex * 4)));
        do {
            var_s3 = sp84;
            temp_fp = var_s2 < 2;
            var_s7 = 0;
            var_s1 = 0;
            { f32 *__fence_sp7C; do { __fence_sp7C = sp7C; } while (0); var_s6 = __fence_sp7C; }
            var_s0 = 0x2E8;
            *((M2C_UNK *)((s8 *)&D_8016D222 + var_s4)) = 0;
            *((M2C_UNK *)((s8 *)&D_8016D223 + var_s4)) = 0;
            *((M2C_UNK *)((s8 *)&D_8016D224 + var_s4)) = 0;
            temp_v0 = allocSlot(*((M2C_UNK *)((s8 *)&truckFrameId + var_s4)), sp94, 3, -1, 0x6418);
            *((M2C_UNK *)((s8 *)&D_8016D2E8 + var_s4)) = (s32) temp_v0;
            var_s5 = var_s4;
            copyRecordWord(temp_v0, &D_8012FDA4);
            copyMatrix3x3(&gIdentityBasis, sp8C);
            *((M2C_UNK *)((s8 *)&D_8016D1E8 + var_s4)) = 0;
            *((M2C_UNK *)((s8 *)&D_8016D1EC + var_s4)) = 0;
            *((M2C_UNK *)((s8 *)&D_8016D1F0 + var_s4)) = 0;
            *((M2C_UNK *)((s8 *)&D_8016D1F8 + var_s4)) = findAssetIndexByName(&D_800D4D0C, 0, (s8) (gBankCount - 1), 1);
loop_10:
            *var_s6 = M2C_BITWISE(f32, allocSlot(*((M2C_UNK *)((s8 *)&D_8016D1F8 + var_s4)), var_s3, 3, *((M2C_UNK *)((s8 *)&D_8016D2EA + var_s4)), 4));
            copyMatrix3x3(&gIdentityBasis, var_s3);
            *((M2C_UNK *)((s8 *)&D_8016D250 + var_s5)) = 0;
            *((M2C_UNK *)((s8 *)&D_8016D24C + var_s5)) = 0;
            *((M2C_UNK *)((s8 *)&D_8016D254 + var_s5)) = 0;
            *((M2C_UNK *)((s8 *)&D_8016D250 + var_s5)) = *((M2C_UNK *)((s8 *)&D_8016D250 + var_s5)) + (__repair_pin_0 = 0.5f);
            if (temp_fp == 0) {
                if (var_s2 != 1) {
                    if (var_s2 != 2) {
                        if (var_s2 == 3) {
                            var_fs0 = D_8007D260;
                        }
                    } else {
                        var_fs0 = D_8007D278;
                    }
                } else {
                    var_fs0 = D_8007D274;
                }
            } else if (var_s2 != 1) {
                if (var_s2 == 0) {
                    var_fs0 = D_8007D228;
                }
            } else {
                var_fs0 = D_8007D220;
            }
            if (var_fs0 != (__repair_pin_1 = 1.0f)) {
                scaleMatrix3x3(var_s3, var_s3, var_fs0);
            }
            if (var_s2 != 1) {
                if (temp_fp == 0) {
                    if (var_s2 != 2) {
                        if (var_s2 != 3) {
                            var_s1 += 0xC;
                            do { var_s0 += 0x30; } while (0);
                        } else {
                            *((M2C_UNK *)((s8 *)&D_8016D3C8 + var_s0)) = *((M2C_UNK *)((s8 *)&D_800D57BC + var_s1));
                            *((M2C_UNK *)((s8 *)&D_8016D3C0 + var_s0)) = *((M2C_UNK *)((s8 *)&D_800D57B4 + var_s1));
                            var_s1 += 0xC;
                            do { var_s0 += 0x30; } while (0);
                        }
                    } else {
                        *((M2C_UNK *)((s8 *)&D_8016D254 + var_s0)) = *((M2C_UNK *)((s8 *)&D_800D5CFC + var_s1));
                        *((M2C_UNK *)((s8 *)&D_8016D24C + var_s0)) = *((M2C_UNK *)((s8 *)&D_800D5CF4 + var_s1));
                        var_s1 += 0xC;
                        do { var_s0 += 0x30; } while (0);
                    }
                } else if (var_s2 != 0) {
                    var_s1 += 0xC;
                    do { var_s0 += 0x30; } while (0);
                } else {
                    *((M2C_UNK *)((s8 *)&D_8016CF6C + var_s0)) = *((M2C_UNK *)((s8 *)&D_800D5B3C + var_s1));
                    *((M2C_UNK *)((s8 *)&D_8016CF64 + var_s0)) = *((M2C_UNK *)((s8 *)&D_800D5B34 + var_s1));
                    var_s1 += 0xC;
                    do { var_s0 += 0x30; } while (0);
                }
            } else {
                *((M2C_UNK *)((s8 *)&D_8016D0E0 + var_s0)) = *((M2C_UNK *)((s8 *)&D_800D589C + var_s1));
                *((M2C_UNK *)((s8 *)&D_8016D0D8 + var_s0)) = *((M2C_UNK *)((s8 *)&D_800D5894 + var_s1));
                var_s1 += 0xC;
                do { var_s0 += 0x30; } while (0);
            }
            var_s5 += 0x30;
            var_s3 += 0x30;
            var_s7 += 1;
            var_s6 += 4;
            if (var_s7 < 4) {
                goto loop_10;
            }
            if (var_s2 != 1) {
                if (var_s2 >= 2) {
                    if (var_s2 != 2) {
                        if (var_s2 != 3) {

                        } else {
                            D_8016D758 = &D_800D61A0;
                        }
                    } else {
                        D_8016D5E4 = &D_800D6200;
                    }
                } else if (var_s2 != 0) {

                } else {
                    gTriggerBoxes = &D_800D6210;
                }
            } else {
                D_8016D470 = &D_800D61F0;
            }
            sp7C += 0x174;
            sp84 += 0x174;
            sp8C += 0x174;
            sp94 += 0x174;
            sprintfFormat(&sp60, &D_800D4D18, (s32) randomFloat(4.0f) + 1);
            findAssetByName(&sp60, &sp70, 0, (s8) (gBankCount - 1), 1);
            temp_a1 = *((M2C_UNK *)((s8 *)&gSlotItemTable + ((sp70 >> 0xA) * 8))) + ((sp70 & 0x3FF) << 5);
            *((M2C_UNK *)((s8 *)&D_800E3D58 + (var_s2 * 4))) = temp_a1;
            temp_a0 = *((M2C_UNK *)((s8 *)&D_8016D2EE + var_s4));
            var_s2 += 1;
            var_s4 += 0x174;
            setSlotEntryValue(temp_a0, temp_a1, -1);
        } while (var_s2 < 4);
        D_800E3D40 = gGameTime + 8.0f + randomFloat(5.0f);
        return;
    }
    D_80153278 = 0;
}
