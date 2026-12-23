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

s32 updateRacerCheckpoint();
s32 func_8009BF2C();
extern u8 leadPlayerSlot;
extern f32 D_800E3DA4;
extern u8 D_800E3DA8;
extern f32 gGameTime;
extern u8 D_800F93D3;
extern char gRacerStates[];
extern char D_8012C02D[];
extern char D_8012C030[];
extern u16 gKind2SlotCount;
extern u16 gPadButtons;
extern u16 gTrackPointCount;
extern s32 gRawTrackPoints;
extern u8 gSplitTimingOff;
extern char gSlotKindTable[];
extern char gRacerRecords[];
extern char D_80151BA8[];
extern char D_80151C01[];
extern char D_80151C02[];
extern char D_80151C0C[];
extern char D_80151C0E[];
extern char D_80151C10[];
extern s16 gTrackFirstSegment;
extern char gTrackSegmentTable[];
extern u16 gRacerSlotCount;
extern u8 gSceneSlotCount;

void func_8007F7F8(void) {
    f32 __repair_pin_0 = 0.0f;
    f32 sp10;
    f32 sp14;
    f32 sp18;
    s32 sp22;
    f32 *temp_a1_3;
    f32 *temp_v0_14;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_ft2;
    f32 var_ft3;
    s16 temp_a0_11;
    s16 temp_a0_2;
    s16 temp_a0_4;
    s16 temp_a0_7;
    s16 temp_a2_2;
s16 __repair_result_temp_a2_2;
    s16 temp_a2_4;
    s16 temp_a2_5;
    s16 temp_v0_12;
    s16 temp_v0_13;
    s16 temp_v0_16;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_6;
    s16 var_a2;
    s16 var_a3;
    s16 var_a3_2;
    s16 var_a3_3;
    s16 var_a3_4;
    s16 var_a3_5;
    s16 var_s0;
    s16 var_s0_2;
    s16 var_s0_3;
    s16 var_s0_4;
    s16 var_s0_6;
    s16 var_s0_7;
    s16 var_t5;
    s16 var_t6;
    s16 var_v0;
    s32 temp_a0_3;
    s32 temp_a0_5;
    s32 temp_a0_8;
    s32 temp_a1_2;
    s32 temp_t2;
    s32 temp_t4;
    s32 temp_v0_11;
    s32 temp_v0_15;
    s32 temp_v0_5;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 var_a0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0_5;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_t1;
    s32 var_t7;
    s32 var_v0_12;
    s32 var_v0_13;
    s32 var_v0_2;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    s32 var_v1_2;
    s8 temp_v1_5;
    s8 var_t1_2;
    s8 var_v1;
    u16 *temp_v1_9;
    u8 temp_a0;
    void *temp_a0_10;
    void *temp_a0_6;
    void *temp_a0_9;
    void *temp_a1;
    void *temp_a2;
    void *temp_a2_3;
    void *temp_v0;
    void *temp_v1_4;

    func_8009BF2C();
    var_s0 = 0;
    if ((gRacerSlotCount << 0x10) > 0) {
        do {
            char *temp;
            temp = (var_s0 * 0x8B4) + gRacerStates;
            temp_a1 = temp;
            temp_a2 = (var_s0 * 0x2C8) + gRacerRecords;
            temp_a0 = *(gSlotKindTable + (var_s0 * 7));
            var_v0 = var_s0 + 1;
            if (((temp_a0 == 0) | (temp_a0 == 8)) != 0) {
                temp_ft0 = M2C_FIELD(temp_a2, f32 *, 0) - *((M2C_FIELD(temp_a1, s16 *, 0x850) * 0x50) + gTrackSegmentTable);
                sp10 = temp_ft0;
                temp_ft1 = M2C_FIELD(temp_a2, f32 *, 4) - M2C_FIELD(((M2C_FIELD(temp_a1, s16 *, 0x850) * 0x50) + gTrackSegmentTable), f32 *, 4);
                sp14 = temp_ft1;
                temp_fv1 = M2C_FIELD(temp_a2, f32 *, 8) - M2C_FIELD(((M2C_FIELD(temp_a1, s16 *, 0x850) * 0x50) + gTrackSegmentTable), f32 *, 8);
                sp18 = temp_fv1;
                temp_v0 = (M2C_FIELD(temp_a1, s16 *, 0x850) * 0x50) + gTrackSegmentTable;
                var_v1 = 1;
                if (((temp_ft0 * M2C_FIELD(temp_v0, f32 *, 0xC)) + (temp_ft1 * M2C_FIELD(temp_v0, f32 *, 0x10)) + (temp_fv1 * M2C_FIELD(temp_v0, f32 *, 0x14))) < (__repair_pin_0 = 0.0f)) {
                    var_v1 = -1;
                }
                var_v0 = var_s0 + 1;
                if (var_v1 != M2C_FIELD(temp_a1, s8 *, 0x852)) {
                    M2C_FIELD(temp_a1, s8 *, 0x852) = var_v1;
                    var_v0 = var_s0 + 1;
                    if (((sp10 * sp10) + (sp18 * sp18)) < (f32) M2C_FIELD(((M2C_FIELD(temp_a1, s16 *, 0x850) * 0x50) + gTrackSegmentTable), s32 *, 0x18)) {
                        updateRacerCheckpoint(temp_a1, temp_a1, temp_a2);
                        var_v0 = var_s0 + 1;
                    }
                }
            }
            var_s0 = var_v0;
        } while (var_v0 < (s16) gRacerSlotCount);
    }
    var_t7 = 0;
    var_t5 = 0;
    var_t6 = 0;
    var_s0_2 = 0;
    if ((gSceneSlotCount << 0x18) > 0) {
        var_v0_2 = 0 << 0x10;
        do {
            temp_v1 = (var_v0_2 >> 0x10) * 0x2C8;
            var_v0 = var_s0_2 + 1;
            if (*(D_80151C02 + temp_v1) != 1) {
                var_t7 += 1;
                if (*(D_80151C0C + temp_v1) == -1) {
                    temp_v0_2 = var_t5;
                    var_t5 += 1;
                    M2C_FIELD((((s32) (temp_v0_2 << 0x10) >> 0xF) + &sp10), s16 *, 0x10) = var_s0_2;
                } else {
                    temp_v0_3 = var_t6;
                    var_t6 += 1;
                    M2C_FIELD((((s32) (temp_v0_3 << 0x10) >> 0xF) + &sp10), s16 *, 0x20) = var_s0_2;
                }
                var_v0 = var_s0_2 + 1;
            }
            var_s0_2 = var_v0;
            var_v0_2 = var_s0_2 << 0x10;
        } while (var_v0 < (s8) gSceneSlotCount);
    }
    if (var_t5 != 0) {
        var_s0_3 = 0;
        if (var_t5 > 0) {
            var_v0_4 = 0 << 0x10;
            do {
                temp_a1_2 = var_v0_4 >> 0x10;
                temp_a0_2 = M2C_FIELD(((temp_a1_2 * 2) + &sp10), s16 *, 0x10);
                temp_v1_2 = temp_a0_2 * 0x2C8;
                if ((*(D_80151C0E + temp_v1_2) == 0) && (*(D_80151C10 + temp_v1_2) != 0) && (temp_a0_3 = temp_a0_2 * 0x8B4, (*(D_8012C030 + temp_a0_3) == gTrackFirstSegment))) {
                    M2C_FIELD(&(&sp10)[temp_a1_2], s32 *, 0x30) = (s32) ((*(D_8012C02D + temp_a0_3) + 1) * gTrackPointCount);
                } else {
                    {
                    u16 *global_address = &gTrackPointCount;
                    temp_a0_4 = M2C_FIELD(((var_s0_3 * 2) + &sp10), s16 *, 0x10);
                    M2C_FIELD(&(&sp10)[var_s0_3], s32 *, 0x30) = (s32) (*(u16 *)(D_80151C0E + (temp_a0_4 * 0x2C8)) + (*(D_8012C02D + (temp_a0_4 * 0x8B4)) * *global_address));
                    }
                }
                var_v0 = var_s0_3 + 1;
                var_s0_3 = var_v0;
                var_v0_4 = var_s0_3 << 0x10;
            } while (var_v0 < var_t5);
        }
        var_a0 = var_t5 << 0x10;
        var_s0_4 = 0;
        if (var_a0 > 0) {
            var_v0_5 = 0 << 0x10;
            do {
                temp_v0_5 = var_v0_5 >> 0x10;
                var_t1 = M2C_FIELD(&(&sp10)[temp_v0_5], s32 *, 0x30);
                var_t0 = temp_v0_5;
                temp_v0_6 = var_s0_4 + 1;
                var_a3 = temp_v0_6;
                if ((temp_v0_6 << 0x10) < var_a0) {
                    var_v0_7 = var_a3 << 0x10;
                    do {
                        temp_a0_5 = var_v0_7 >> 0x10;
                        temp_v1_3 = M2C_FIELD(&(&sp10)[temp_a0_5], s32 *, 0x30);
                        var_v0 = var_a3 + 1;
                        if (var_t1 < temp_v1_3) {
                            var_t1 = temp_v1_3;
                            var_t0 = temp_a0_5;
                        }
                        var_a3 = var_v0;
                        var_v0_7 = var_a3 << 0x10;
                    } while (var_v0 < (var_a0 >> 0x10));
                }
                var_v0 = var_s0_4 + 1;
                if (var_t0 != var_s0_4) {
                    temp_a1_3 = &(&sp10)[var_s0_4];
                    temp_a0_6 = (var_t0 * 2) + &sp10;
                    M2C_FIELD(&(&sp10)[var_t0], s32 *, 0x30) = (s32) M2C_FIELD(temp_a1_3, s32 *, 0x30);
                    temp_v1_4 = (var_s0_4 * 2) + &sp10;
                    temp_a2_2 = M2C_FIELD(temp_a0_6, s16 *, 0x10);
                    M2C_FIELD(temp_a0_6, s16 *, 0x10) = (s16) M2C_FIELD(temp_v1_4, u16 *, 0x10);
                    M2C_FIELD(temp_a1_3, s32 *, 0x30) = var_t1;
                    M2C_FIELD(temp_v1_4, u16 *, 0x10) = (u16) temp_a2_2;
                    var_v0 = var_s0_4 + 1;
                }
                var_s0_4 = var_v0;
                var_a0 = var_t5 << 0x10;
                var_v0_5 = var_s0_4 << 0x10;
            } while ((var_v0 << 0x10) < var_a0);
        }
        var_a1 = var_t6 << 0x10;
        var_s0_5 = 0;
        if (var_a1 > 0) {
            var_v0_8 = 0 << 0x10;
            do {
                var_t0_2 = var_v0_8 >> 0x10;
                temp_a2_3 = (var_t0_2 * 2) + &sp10;
                temp_a0_7 = var_s0_5 + 1;
                var_a3_2 = temp_a0_7;
                var_t1_2 = *(D_80151C01 + (M2C_FIELD(temp_a2_3, s16 *, 0x20) * 0x2C8));
                if ((temp_a0_7 << 0x10) < var_a1) {
                    temp_t4 = var_t0_2;
                    var_v0_9 = var_a3_2 << 0x10;
                    do {
                        temp_a0_8 = var_v0_9 >> 0x10;
                        temp_v1_5 = *(D_80151C01 + (M2C_FIELD(((temp_a0_8 * 2) + &sp10), s16 *, 0x20) * 0x2C8));
                        if (var_t1_2 < temp_v1_5) {
                            var_t1_2 = temp_v1_5;
                            var_t0_2 = temp_a0_8;
                        }
                        var_v0 = var_a3_2 + 1;
                        if (var_t0_2 != temp_t4) {
                            __repair_result_temp_a2_2 = M2C_FIELD(temp_a2_3, s16 *, 0x20);
                            M2C_FIELD(((var_t0_2 * 2) + &sp10), s16 *, 0x20) = __repair_result_temp_a2_2;
                            M2C_FIELD(temp_a2_3, s16 *, 0x20) = __repair_result_temp_a2_2;
                            var_v0 = var_a3_2 + 1;
                        }
                        var_a3_2 = var_v0;
                        var_v0_9 = var_a3_2 << 0x10;
                    } while (var_v0 < (var_a1 >> 0x10));
                }
                temp_v0_8 = var_s0_5 + 1;
                var_a1 = var_t6 << 0x10;
                var_s0_5 = temp_v0_8;
                var_v0_8 = var_s0_5 << 0x10;
            } while ((temp_v0_8 << 0x10) < var_a1);
        }
        if ((gPadButtons & 0x2000)) { if ((var_t5 > 0)) {
            var_v0 = 1;
            do {
                var_v0 += 1;
            } while (var_v0 < var_t5);
        } }
        var_s0_6 = 0;
        temp_v0_9 = var_t5 - 1;
        var_a1_2 = -0xA;
        if (temp_v0_9 > 0) {
            var_v0_12 = 0 << 0x10;
            do {
                temp_v0_11 = var_v0_12 >> 0x10;
                temp_t2 = temp_v0_11 + 1;
                temp_v1_6 = M2C_FIELD(&(&sp10)[temp_t2], s32 *, 0x30);
                if (temp_v1_6 == M2C_FIELD(&(&sp10)[temp_v0_11], s32 *, 0x30)) {
                    var_v0_13 = var_s0_6 << 0x10;
                    if (var_a1_2 != temp_v1_6) {
                        var_a1_2 = temp_v1_6;
                        var_v1_2 = var_a1_2 + 1;
                        if (var_a1_2 >= (gTrackPointCount - 1)) {
                            var_v1_2 = var_a1_2;
                            var_a1_2 -= 1;
                        }
                        var_a3_3 = 0;
                        do {
                            temp_v1_7 = (s32) (var_a3_3 << 0x10) >> 0xE;
                            temp_a0_9 = temp_v1_7 + &sp10;
                            temp_fv1_2 = *(f32 *)(s32 *)(temp_v1_7 + ((var_a1_2 * 6) + gRawTrackPoints));
                            M2C_FIELD(temp_a0_9, f32 *, 0x50) = temp_fv1_2;
                            temp_v0_12 = var_a3_3 + 1;
                            var_a3_3 = temp_v0_12;
                            M2C_FIELD(temp_a0_9, f32 *, 0x58) = (f32) (*(f32 *)(s32 *)(temp_v1_7 + (((s16) var_v1_2 * 6) + gRawTrackPoints)) - temp_fv1_2);
                        } while (temp_v0_12 < 2);
                        var_v0_13 = var_s0_6 << 0x10;
                    }
                    var_ft2 = 0.0f;
                    var_a3_4 = 0;
                    var_ft3 = 0.0f;
                    do {
                        temp_v1_8 = var_a3_4 * 8;
                        temp_v0_14 = &(&sp10)[var_a3_4];
                        temp_ft1_2 = M2C_FIELD(temp_v0_14, f32 *, 0x50);
                        temp_ft0_2 = M2C_FIELD(temp_v0_14, f32 *, 0x58);
                        temp_fv1_3 = (*(s32 *)(temp_v1_8 + ((M2C_FIELD(((var_v0_13 >> 0xF) + &sp10), s16 *, 0x10) * 0x2C8) + D_80151BA8)) - temp_ft1_2) * temp_ft0_2;
                        temp_fv0 = (*(s32 *)(temp_v1_8 + ((M2C_FIELD(((temp_t2 * 2) + &sp10), s16 *, 0x10) * 0x2C8) + D_80151BA8)) - temp_ft1_2) * temp_ft0_2;
                        temp_v0_13 = var_a3_4 + 1;
                        var_a3_4 = temp_v0_13;
                        var_ft3 += temp_fv1_3;
                        var_ft2 += temp_fv0;
                    } while (temp_v0_13 < 2);
                    if (var_ft3 < var_ft2) {
                        temp_v0_15 = (s32) (var_s0_6 << 0x10) >> 0xF;
                        temp_a0_10 = temp_v0_15 + &sp10;
                        temp_v1_9 = &sp22 + temp_v0_15;
                        temp_a2_2 = M2C_FIELD(temp_a0_10, s16 *, 0x10);
                        M2C_FIELD(temp_a0_10, s16 *, 0x10) = (s16) *temp_v1_9;
                        *temp_v1_9 = (u16) temp_a2_2;
                    }
                }
                var_v0 = var_s0_6 + 1;
                var_s0_6 = var_v0;
                var_v0_12 = var_s0_6 << 0x10;
            } while (var_v0 < temp_v0_9);
        }
        var_a3_5 = 0;
        var_a2 = (s8) gSceneSlotCount - var_t7;
        var_s0_7 = 0;
        if (var_t5 > 0) {
            do {
                if (var_a3_5 < var_t6) {
loop_66:
                    temp_v0_16 = var_a3_5 + 1;
                    if (*(D_80151C01 + (M2C_FIELD((((s32) (var_a3_5 << 0x10) >> 0xF) + &sp10), s16 *, 0x20) * 0x2C8)) == var_a2) {
                        var_a3_5 = temp_v0_16;
                        var_a2 += 1;
                        if (temp_v0_16 < var_t6) {
                            goto loop_66;
                        }
                    }
                }
                temp_a0_11 = M2C_FIELD((((s32) (var_s0_7 << 0x10) >> 0xF) + &sp10), s16 *, 0x10);
                var_v0 = var_s0_7 + 1;
                var_s0_7 = var_v0;
                *(D_80151C01 + (temp_a0_11 * 0x2C8)) = (s8) var_a2;
                var_a2 += 1;
            } while (var_v0 < var_t5);
        }
    }
    if ((D_800E3DA4 != 0.0f) && ((gGameTime - D_800E3DA4) > 3.0f)) {
        D_800E3DA4 = 0.0f;
    }
    if (((s16) gKind2SlotCount == 1) && (*(D_80151C01 + (leadPlayerSlot * 0x2C8)) == 0) && ((gSplitTimingOff == 0) || (D_800F93D3 != 0))) {
        if ((D_800E3DA8 == 0) && (D_800E3DA4 == 0.0f)) {
            D_800E3DA8 = 1;
            D_800E3DA4 = gGameTime;
        }
    } else {
        D_800E3DA8 = 0;
    }
}
