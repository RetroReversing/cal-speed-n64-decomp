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

s32 getPoolFreeBytes();
s32 allocPoolBlock();
f32 randomFloat(f32); /* matched callee */
s8 findFreeLoadSlot();
s32 findSlotById();
s32 acquireSlot();
s32 assignLoadBlock();
s32 initSlotFlags();
u8 stepSlotRing();
extern char D_80017658[];
extern s32 D_8001C11C;
extern s16 D_8008E1C0;
extern s32 gColorLookupTable;
extern char gLoadSlots[];
extern char gLoadEntries[];
extern char D_800E46EC[];
extern char gLoadRecords[];
extern char D_800E46F2[];
extern u8 gRacerPaletteDisabled;
extern char gRacerModes[];
extern u16 gLoadValues;
extern u8 gBankCount;
extern s16 playerCount;
extern s32 gRandomRacerIds;
extern u8 gSplitTimingOff;
extern s16 gDisplayMode;
extern char gRacerSlotEntries[];
extern u8 D_8014FD79;
extern char D_8014FD7A[];
extern char D_8014FD7B[];

void func_8008C76C(s32 arg0) {
    s32 sp14;
    s32 *sp24;
    s32 sp2C;
    s16 var_a1;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_5;
    s32 temp_s0_2;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 var_fp;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s1;
    s32 var_s2;
    s32 var_s2_3;
    s32 var_s4;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    s8 temp_v0;
    s8 temp_v1;
    char *var_a0;
    char *var_s5;
    char *var_s3;
    u8 temp_a0;
    u8 temp_a0_4;
    u8 temp_a0_6;
    u8 temp_v0_3;
    u8 temp_v1_2;
    u8 var_s2_2;
    void *temp_s0;

    if (gRandomRacerIds == 1) {
        initSlotFlags(0, gDisplayMode);
        var_a1 = gDisplayMode;
    } else {
        initSlotFlags(0, -1);
        var_a1 = -1;
    }
    initSlotFlags(1, var_a1);
    if (arg0 & 0xFF) {
        var_s2 = 0;
        if (D_8008E1C0 != -1) {
            var_a0 = &gLoadValues;
            var_v1 = 0;
            do {
                (&D_8014FD79)[var_v1] = (u8) (u16) D_8008E1C0;
                var_s2 += 1;
                var_v1 += 7;
                *(u16 *)var_a0 = (u16) gBankCount;
                var_a0 += 2;
            } while (var_s2 < 0x15);
            acquireSlot(D_8008E1C0 + 0x29, 1);
            assignLoadBlock(0, D_8008E1C0, 0);
            return;
        }
        var_s2_2 = 0x14;
        var_v0 = 0x8C;
        do {
            (&D_8014FD79)[var_v0] = var_s2_2;
            var_s2_2 -= 1;
            var_v0 -= 7;
        } while ((s32) var_s2_2 >= 0);
        var_s1 = 0;
        var_v0_2 = 0 < 0x30;
        do {
            if ((var_v0_2 != 0) || (playerCount >= 2)) {
                temp_v0 = findFreeLoadSlot();
                *(gLoadEntries + var_s1) = temp_v0;
                temp_a0 = gBankCount;
                temp_s0 = ((temp_v0 & 0xFF) * 0xC) + gLoadSlots;
                gBankCount = temp_a0 + 1;
                M2C_FIELD(temp_s0, u8 *, 1) = temp_a0;
                temp_a0_2 = (((u32) (D_8001C11C + 0xF) >> 4) * 0x10) + 0x400;
                M2C_FIELD(temp_s0, s32 *, 8) = temp_a0_2;
                temp_v0_2 = allocPoolBlock(temp_a0_2, 0);
                M2C_FIELD(temp_s0, s32 *, 4) = temp_v0_2;
                *(D_800E46EC + var_s1) = temp_v0_2 + (((u32) (D_8001C11C + 0xF) >> 4) * 0x10);
            } else {
                *(gLoadEntries + var_s1) = 0xFF;
                *(D_800E46EC + var_s1) = 0;
            }
            *(gLoadRecords + var_s1) = -1;
            *(D_800E46F2 + var_s1) = 0;
            var_s1 += 0xC;
            var_v0_2 = var_s1 < 0x30;
        } while (var_s1 < 0x60);
        return;
    }
    var_s6 = 0;
    var_s2_3 = 0;
    var_s5 = &gLoadValues;
    var_s3 = gRacerSlotEntries + 1;
    var_s4 = 0;
    var_fp = 0;
    sp14 = 0x30C30C31;
    sp24 = gRacerSlotEntries;
    sp2C = 0;
    do {
        if (var_s2_3 < 8) {
            if ((gSplitTimingOff != 0) || (temp_v1 = *(gRacerModes + var_fp), (temp_v1 == 1))) {
                if (gRacerPaletteDisabled == 0) {
                    if ((gSplitTimingOff == 0) && (gRandomRacerIds == 1)) {
                        *(u8 *)var_s3 = M2C_FIELD((gColorLookupTable + (sp2C + (gDisplayMode * 0xC0))), u8 *, 0x47);
                    } else {
loop_25:
                        var_s0 = 0;
                        temp_v0_3 = stepSlotRing(0, 0, 1, (s32) randomFloat(21.0f));
                        *(u8 *)var_s3 = temp_v0_3;
                        if (var_s2_3 > 0) {
                            var_v1_2 = 0;
loop_27:
                            var_s0 += 1;
                            if ((temp_v0_3 & 0xFF) != (&D_8014FD79)[var_v1_2]) {
                                var_v1_2 += 7;
                                if (var_s0 < var_s2_3) {
                                    goto loop_27;
                                }
                            } else {
                                goto loop_25;
                            }
                        }
                    }
                }
                temp_v1_2 = *(u8 *)var_s3;
                if (gRacerPaletteDisabled == 0) {
                    *(D_8014FD7A + var_s4) = temp_v1_2;
                    *(D_8014FD7B + var_s4) = temp_v1_2 + 0x15;
                }
                var_s0_2 = 0;
                if (getPoolFreeBytes() < (u32) (*(((&D_8014FD79)[var_s4] * 4) + D_80017658) + 0x200)) {
loop_33:
                    if ((findSlotById((&D_8014FD79)[var_s4] + 0x29) >= 0) || (getPoolFreeBytes() < (u32) (*(((&D_8014FD79)[var_s4] * 4) + D_80017658) + 0x200))) {
                        temp_a0_3 = (&D_8014FD79)[var_s4] + 1;
                        var_s0_2 += 1;
                        (&D_8014FD79)[var_s4] = temp_a0_3 - ((((s32) MULT_HI(temp_a0_3, sp14) >> 2) - (temp_a0_3 >> 0x1F)) * 0x15);
                        if (var_s0_2 >= 0x15) {
                            var_s0_3 = 0;
loop_37:
                            temp_a0_4 = (&D_8014FD79)[var_s4];
                            temp_a0_5 = temp_a0_4 + 1;
                            if (getPoolFreeBytes() < (u32) (*(s32 *)((temp_a0_4 * 4) + D_80017658) + 0x200)) {
                                var_s0_3 += 1;
                                (&D_8014FD79)[var_s4] = temp_a0_5 - ((((s32) MULT_HI(temp_a0_5, sp14) >> 2) - (temp_a0_5 >> 0x1F)) * 0x15);
                                if (var_s0_3 >= 0x15) {
loop_39:
                                    temp_s0_2 = (s32) randomFloat((f32) var_s6);
                                    temp_v0_4 = temp_s0_2 * 8;
                                    if (playerCount < var_s6) {
                                        if ((u8) (&D_8014FD79)[temp_v0_4 - temp_s0_2] >= 0x15U) {
                                            goto loop_39;
                                        }
                                    }
                                    *(u8 *)var_s3 = *(s32 *)(D_8014FD79 + (temp_s0_2 * 7));
                                    *(u16 *)var_s5 = (&gLoadValues)[temp_s0_2];
                                } else {
                                    goto loop_37;
                                }
                            } else {
                                goto block_48;
                            }
                        } else {
                            goto loop_33;
                        }
                    } else {
                        goto block_48;
                    }
                } else {
                    goto block_48;
                }
                goto block_49;
            }
            if (temp_v1 == 2) {
                if (getPoolFreeBytes() < (u32) (*((*(u8 *)var_s3 * 4) + D_80017658) + 0x200)) {
                    (&D_8014FD79)[var_s4] = 0;
loop_45:
                    temp_a0_6 = (&D_8014FD79)[var_s4];
                    if (getPoolFreeBytes() < (u32) (*(s32 *)((temp_a0_6 * 4) + D_80017658) + 0x200)) {
                        M2C_FIELD(sp24, s8 *, 1) = (s8) (temp_a0_6 + 1);
                        if ((u8) (&D_8014FD79)[var_s4] >= 0x15U) {
                            *(u8 *)var_s3 = D_8014FD79;
                            *(u16 *)var_s5 = gLoadValues;
                        } else {
                            goto loop_45;
                        }
                    } else {
                        goto block_48;
                    }
                } else {
block_48:
                    *(u16 *)var_s5 = (u16) gBankCount;
                    var_s6 += 1;
                    acquireSlot(*(u8 *)var_s3 + 0x29, 1);
                }
block_49:
                assignLoadBlock(var_s2_3, (s16) *(u8 *)var_s3, 0);
                var_s5 += 2;
            } else {
                goto block_50;
            }
        } else {
block_50:
            *(u8 *)var_s3 = D_8014FD79;
            *(u16 *)var_s5 = gLoadValues;
            var_s5 += 2;
        }
        var_s3 += 7;
        var_s4 += 7;
        var_fp += 0x8B4;
        sp24 += 7;
        var_s2_3 += 1;
        sp2C += 0x18;
    } while (var_s2_3 < 0x15);
}
