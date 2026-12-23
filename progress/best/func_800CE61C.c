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

M2C_UNK func_800CBC6C(void *, void *, s32, M2C_UNK, s32); /* extern */
extern M2C_UNK D_8001FF68;
extern M2C_UNK gRacerReadyBlock;
extern s32 D_800EC500;
typedef struct { u16 f0; u8 pad[6]; } Slot_800F8050;
extern Slot_800F8050 gSlotItemTable[];
extern s32 gfxInitDone;
extern s32 gSlotPoolCount;
extern M2C_UNK gBankTable;
extern s8 gMirrorMode;
extern s16 gSlotPool;
extern void *D_80150B38;

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    char padC[0x24];
} IndexedRow;
extern IndexedRow racerBodies[];

void func_800CE61C(s32 arg0, s32 arg2) {
    f32 __repair_pin_0;
    f32 __repair_pin_1;
    f32 __repair_pin_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    s16 *var_a3;
    s16 *var_s1;
    s16 *var_s3;
    s16 var_t2;
    s32 temp_a1_3;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s2;
    s32 var_s4;
    s32 var_t0;
    s32 var_t1;
    s32 var_t3;
    s32 var_t4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_5;
    u16 temp_v0_2;
    u16 temp_v1;
    u16 temp_v1_6;
    u32 temp_a0;
    u32 temp_v1_3;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a2;
    void *temp_s0;
    void *temp_v0;
    void *temp_v1_10;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;
    void *var_v1_4;
    void *var_v1_6;

    var_t2 = 0;
    var_s4 = 1;
    var_s3 = &gSlotPool;
    var_s2 = -1;
    D_80150B38 = NULL;
    var_t3 = 0;
    if (gSlotPoolCount > 0) {
        var_t4 = 0xE7000000;
        var_s1 = &gSlotPool + 2;
        do {
            temp_v1 = (u16) M2C_FIELD(var_s1, const s16 *, 0);
            if (!(temp_v1 & 0x8000)) {
                temp_v1_2 = temp_v1 & 0xFFFF;
                if (((temp_v1_2 >> arg0) & 1) && (*var_s3 != 0)) {
                    temp_a0 = (u32) temp_v1_2 >> 6;
                    if (!(temp_a0 & 1 & (arg2 == 0)) && !((temp_a0 ^ 1) & 1 & (arg2 != 0))) {
                        temp_a0_2 = M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4);
                        M2C_FIELD(temp_a0_2, s32 *, 0) = var_t4;
                        M2C_FIELD(temp_a0_2, s32 *, 4) = 0;
                        M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_a0_2 + 8);
                        if ((u16) M2C_FIELD(var_s1, const s16 *, 0) & 0x2000) {
                            if (var_t2 == 0) {
                                M2C_FIELD(temp_a0_2, s32 *, 8) = 0xE2001D00;
                                M2C_FIELD(temp_a0_2, s32 *, 0xC) = 4;
                                M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_a0_2 + 0x10);
                                if (M2C_FIELD(var_s1, const s16 *, 4) != 0) {
                                    M2C_FIELD(temp_a0_2, s32 *, 0x10) = 0xEE000000;
                                    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_a0_2 + 0x18);
                                    M2C_FIELD(temp_a0_2, s32 *, 0x14) = (s32) ((u16) M2C_FIELD(var_s1, const s16 *, 4) << 0x10);
                                }
                                var_t2 = M2C_FIELD(var_s1, const s16 *, 4);
                            }
                        } else if (var_t2 != 0) {
                            var_t2 = 0;
                            M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_a0_2 + 0x10);
                            M2C_FIELD(temp_a0_2, s32 *, 8) = 0xE2001D00;
                            M2C_FIELD(temp_a0_2, s32 *, 0xC) = 0;
                        }
                        if ((u16) M2C_FIELD(var_s1, const s16 *, 0) & 0x4000) {
                            if (var_s2 != 0) {
                                temp_a1 = M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4);
                                M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_a1 + 8);
                                M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_a1 + 0x10);
                                M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_a1 + 0x18);
                                M2C_FIELD(temp_a1, s32 *, 0) = 0xE200001C;
                                M2C_FIELD(temp_a1, s32 *, 4) = 0x504240;
                                M2C_FIELD(temp_a1, s32 *, 8) = 0xFCFFFFFF;
                                M2C_FIELD(temp_a1, s32 *, 0xC) = 0xFFFDF6FB;
                                M2C_FIELD(temp_a1, s32 *, 0x10) = 0xFA000000;
                                M2C_FIELD(temp_a1, s32 *, 0x14) = (s32) ((M2C_FIELD(var_s1, const u8 *, 0x16) << 0x18) | (M2C_FIELD(var_s1, const u8 *, 0x17) << 0x10) | (M2C_FIELD(var_s1, const u8 *, 0x18) << 8) | M2C_FIELD(var_s1, const u8 *, 0x19));
                                M2C_FIELD(temp_a1, s32 *, 0x18) = (s32) (((((s16) (s32) M2C_FIELD(var_s1, const f32 *, 0x1A) + M2C_FIELD(&D_8001FF68, s16 *, 0xF4)) & 0x3FF) << 0xE) | (((((s16) (s32) M2C_FIELD(var_s1, const f32 *, 0x1E) + M2C_FIELD(&D_8001FF68, s16 *, 0xF2)) & 0x3FF) * 4) | 0xF6000000));
                                var_s2 = 0;
                                M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_a1 + 0x20);
                                M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_a1 + 0x28);
                                M2C_FIELD(temp_a1, s32 *, 0x20) = var_t4;
                                M2C_FIELD(temp_a1, s32 *, 0x24) = 0;
                                M2C_FIELD(temp_a1, s32 *, 0x1C) = (s32) (((((s16) (s32) M2C_FIELD(var_s1, const f32 *, 6) + M2C_FIELD(&D_8001FF68, s16 *, 0xF4)) & 0x3FF) << 0xE) | ((((s16) (s32) M2C_FIELD(var_s1, const f32 *, 0xA) + M2C_FIELD(&D_8001FF68, s16 *, 0xF2)) & 0x3FF) * 4));
                            }
                        } else {
                            var_t1 = 0;
                            if (*var_s3 > 0) {
                                var_a3 = var_s3;
                                var_t0 = 0;
loop_19:
                                temp_fv1 = M2C_FIELD(var_a3, const f32 *, 8);
                                if (arg2 != 0) {
                                    var_fv1 = temp_fv1 - (__repair_pin_0 = 0.0f);
                                } else {
                                    var_fv1 = temp_fv1 - (racerBodies[arg0].m0 * (__repair_pin_1 = 16.0f));
                                }
                                var_v0 = 1;
                                if (!(var_fv1 <= -32768.0f)) {
                                    var_v0 = 0;
                                }
                                var_v1 = 1;
                                if (!(var_fv1 >= (__repair_pin_2 = 32768.0f))) {
                                    var_v1 = 0;
                                }
                                if ((var_v0 | var_v1) == 0) {
                                    *(s16 *)(var_t0 + D_800EC500) = (s16) (s32) var_fv1;
                                    temp_fv1_2 = M2C_FIELD(var_a3, const f32 *, 0xC);
                                    if (arg2 != 0) {
                                        var_fv1_2 = temp_fv1_2 - (__repair_pin_0 = 0.0f);
                                    } else {
                                        var_fv1_2 = temp_fv1_2 - (racerBodies[arg0].m4 * (__repair_pin_1 = 16.0f));
                                    }
                                    var_v0_2 = 1;
                                    if (!(var_fv1_2 <= -32768.0f)) {
                                        var_v0_2 = 0;
                                    }
                                    var_v1_2 = 1;
                                    if (!(var_fv1_2 >= (__repair_pin_2 = 32768.0f))) {
                                        var_v1_2 = 0;
                                    }
                                    if ((var_v0_2 | var_v1_2) == 0) {
                                        M2C_FIELD((var_t0 + D_800EC500), s16 *, 2) = (s16) (s32) var_fv1_2;
                                        temp_fv1_3 = M2C_FIELD(var_a3, const f32 *, 0x10);
                                        if (arg2 != 0) {
                                            var_fv1_3 = temp_fv1_3 - (__repair_pin_0 = 0.0f);
                                        } else {
                                            var_fv1_3 = temp_fv1_3 - (racerBodies[arg0].m8 * (__repair_pin_1 = 16.0f));
                                        }
                                        var_v0_3 = 1;
                                        if (!(var_fv1_3 <= -32768.0f)) {
                                            var_v0_3 = 0;
                                        }
                                        var_v1_3 = 1;
                                        if (!(var_fv1_3 >= (__repair_pin_2 = 32768.0f))) {
                                            var_v1_3 = 0;
                                        }
                                        var_t1 += 1;
                                        if ((var_v0_3 | var_v1_3) == 0) {
                                            temp_v0 = var_t0 + D_800EC500;
                                            M2C_FIELD(temp_v0, s16 *, 4) = (s16) (s32) var_fv1_3;
                                            M2C_FIELD(temp_v0, s32 *, 8) = (s32) M2C_FIELD(var_a3, const s32 *, 0x14);
                                            M2C_FIELD(temp_v0, s32 *, 0xC) = (s32) M2C_FIELD(var_a3, const s32 *, 0x18);
                                            var_a3 += 10;
                                            var_t0 += 0x10;
                                            if (var_t1 >= *var_s3) {
                                                goto block_47;
                                            }
                                            goto loop_19;
                                        }
                                    }
                                }
                            } else {
block_47:
                                temp_v1_3 = (u16) M2C_FIELD(var_s1, const s16 *, 0) >> 8;
                                if (temp_v1_3 & 1 & var_s4) {
                                    var_s4 = 0;
                                    var_s2 = -1;
                                    temp_v1_4 = M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4);
                                    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_v1_4 + 8);
                                    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_v1_4 + 0x10);
                                    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xD9FEFFFF;
                                    M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
                                    M2C_FIELD(temp_v1_4, s32 *, 8) = var_t4;
                                    M2C_FIELD(temp_v1_4, s32 *, 0xC) = 0;
                                    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_v1_4 + 0x18);
                                    M2C_FIELD(temp_v1_4, s32 *, 0x10) = 0xE3000A01;
                                    M2C_FIELD(temp_v1_4, s32 *, 0x14) = 0;
                                } else if ((temp_v1_3 ^ 1) & 1 & (var_s4 == 0)) {
                                    var_s4 = 1;
                                    var_s2 = -1;
                                    temp_v1_5 = M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4);
                                    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_v1_5 + 8);
                                    M2C_FIELD(temp_v1_5, s32 *, 4) = 0x10000;
                                    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_v1_5 + 0x10);
                                    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_v1_5 + 0x18);
                                    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xD9FFFFFF;
                                    M2C_FIELD(temp_v1_5, s32 *, 8) = var_t4;
                                    M2C_FIELD(temp_v1_5, s32 *, 0xC) = 0;
                                    M2C_FIELD(temp_v1_5, s32 *, 0x10) = 0xE3000A01;
                                    M2C_FIELD(temp_v1_5, s32 *, 0x14) = 0x100000;
                                }
                                if (var_s4 != 0) {
                                    temp_a1_2 = M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4);
                                    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_a1_2 + 8);
                                    M2C_FIELD(temp_a1_2, s32 *, 0) = 0xFA000000;
                                    M2C_FIELD(temp_a1_2, s32 *, 4) = (s32) ((M2C_FIELD(var_s1, const u8 *, 0x16) << 0x18) | (M2C_FIELD(var_s1, const u8 *, 0x17) << 0x10) | (M2C_FIELD(var_s1, const u8 *, 0x18) << 8) | M2C_FIELD(var_s1, const u8 *, 0x19));
                                }
                                temp_v1_6 = M2C_FIELD(var_s1, const u16 *, 2);
                                if (!(temp_v1_6 & 0x8000)) {
                                    temp_a1_3 = ((s32) (temp_v1_6 << 0x10) >> 0x1A) * 8;
                                    temp_s0 = gSlotItemTable[(s32) (temp_v1_6 << 0x10) >> 0x1A].f0 + ((temp_v1_6 & 0x3FF) << 5);
                                    if (temp_s0 != D_80150B38) {
                                        func_800CBC6C((char *)&gRacerReadyBlock + 4, temp_s0, *(&gBankTable + temp_a1_3), 0, 0);
                                        D_80150B38 = temp_s0;
                                    }
                                    if ((u16) M2C_FIELD(var_s1, const s16 *, 0) & 0x200) {
                                        if (var_s2 != 2) {
                                            var_s2 = 2;
                                            if (var_s4 == 0) {
                                                var_a1 = 0x504A50;
                                                goto block_67;
                                            }
                                            temp_a0_3 = M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4);
                                            M2C_FIELD(temp_a0_3, s32 *, 0) = 0xE200001C;
                                            M2C_FIELD(temp_a0_3, s32 *, 4) = 0xC8104A50;
                                            M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_a0_3 + 8);
                                            if (M2C_FIELD(temp_s0, const s32 *, 0x1C) & 1) {
                                                var_v1_4 = temp_a0_3 + 0x10;
                                                M2C_FIELD(temp_a0_3, s32 *, 8) = 0xFC3217FF;
                                                var_v0_4 = -0x1C8;
                                            } else {
                                                var_v1_4 = temp_a0_3 + 0x10;
                                                M2C_FIELD(temp_a0_3, s32 *, 8) = 0xFC127E03;
                                                var_v0_4 = -0x605;
                                            }
                                            M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = var_v1_4;
                                            M2C_FIELD(temp_a0_3, s32 *, 0xC) = var_v0_4;
                                        }
                                    } else if (var_s2 != 3) {
                                        var_s2 = 3;
                                        if (var_s4 == 0) {
                                            var_a1 = 0x504240;
block_67:
                                            temp_v1_7 = M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4);
                                            M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_v1_7 + 8);
                                            M2C_FIELD(temp_v1_7, s32 *, 0) = 0xE200001C;
                                            M2C_FIELD(temp_v1_7, s32 *, 4) = var_a1;
                                            M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_v1_7 + 0x10);
                                            M2C_FIELD(temp_v1_7, s32 *, 8) = 0xFC121824;
                                            M2C_FIELD(temp_v1_7, s32 *, 0xC) = 0xFF33FFFF;
                                        } else {
                                            temp_v1_8 = M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4);
                                            M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_v1_8 + 8);
                                            M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_v1_8 + 0x10);
                                            M2C_FIELD(temp_v1_8, s32 *, 0) = 0xE200001C;
                                            M2C_FIELD(temp_v1_8, s32 *, 4) = 0xC8104240;
                                            M2C_FIELD(temp_v1_8, s32 *, 8) = 0xFC3217FF;
                                            M2C_FIELD(temp_v1_8, s32 *, 0xC) = -0x1C8;
                                        }
                                    }
                                } else if ((u16) M2C_FIELD(var_s1, const s16 *, 0) & 0x200) {
                                    if (var_s2 != 1) {
                                        var_s2 = 1;
                                        if (var_s4 == 0) {
                                            var_a1_2 = 0xFFFE793C;
                                            var_a0 = 0x504A50;
                                        } else {
                                            var_a0 = 0xC8104A50;
                                            goto block_78;
                                        }
                                        goto block_79;
                                    }
                                } else if (var_s2 != 6) {
                                    var_s2 = 6;
                                    if (var_s4 == 0) {
                                        var_a0 = 0x504240;
                                        var_a1_2 = 0xFFFE793C;
                                    } else {
                                        var_a0 = 0xC8104240;
block_78:
                                        var_a1_2 = 0xFFFDF638;
                                    }
block_79:
                                    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) + 8);
                                    M2C_FIELD(M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4), s32 *, 0) = 0xE200001C;
                                    M2C_FIELD(M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4), s32 *, 4) = var_a0;
                                    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) + 0x10);
                                    M2C_FIELD(M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4), s32 *, 8) = 0xFCFFFFFF;
                                    M2C_FIELD(M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4), s32 *, 0xC) = var_a1_2;
                                }
                                temp_v0_2 = (u16) *var_s3;
                                temp_a2 = M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4);
                                M2C_FIELD(temp_a2, s32 *, 0) = (s32) (((temp_v0_2 & 0xFF) << 0xC) | (((temp_v0_2 & 0x7F) * 2) | 0x01000000));
                                M2C_FIELD(temp_a2, s32 *, 4) = (s32) D_800EC500;
                                M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_a2 + 8);
                                D_800EC500 += *var_s3 * 0x10;
                                if ((u16) M2C_FIELD(var_s1, const s16 *, 0) & 0x1000) {
                                    M2C_FIELD(temp_a2, s32 *, 8) = 0x06000402;
                                    M2C_FIELD(temp_a2, s32 *, 0xC) = 0x40002;
                                    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_a2 + 0x10);
                                    if (*var_s3 >= 4) {
                                        M2C_FIELD(temp_a2, s32 *, 0x10) = 0x06040006;
                                        M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_a2 + 0x18);
                                        M2C_FIELD(temp_a2, s32 *, 0x14) = 0x406;
                                    }
                                } else {
                                    if (gMirrorMode != 0) {
                                        if (*var_s3 == 3) {
                                            var_v1_5 = 0x05020004;
                                            goto block_89;
                                        }
                                        var_v1_6 = temp_a2 + 0x10;
                                        M2C_FIELD(temp_a2, s32 *, 8) = 0x06020004;
                                        var_v0_5 = 0x604;
                                        goto block_91;
                                    }
                                    if (*var_s3 == 3) {
                                        var_v1_5 = 0x05040002;
block_89:
                                        M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_a2 + 0x10);
                                        M2C_FIELD(temp_a2, s32 *, 8) = var_v1_5;
                                        M2C_FIELD(temp_a2, s32 *, 0xC) = 0;
                                    } else {
                                        var_v1_6 = temp_a2 + 0x10;
                                        M2C_FIELD(temp_a2, s32 *, 8) = 0x06040002;
                                        var_v0_5 = 0x406;
block_91:
                                        M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = var_v1_6;
                                        M2C_FIELD(temp_a2, s32 *, 0xC) = var_v0_5;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            var_t3 += 1;
            var_s1 += 44;
            var_s3 += 44;
        } while (var_t3 < gSlotPoolCount);
    }
    if (gfxInitDone != 1) {
        temp_v1_9 = M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4);
        gfxInitDone = 1;
        M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_v1_9 + 8);
        M2C_FIELD(temp_v1_9, s32 *, 0) = 0xE3001001;
        M2C_FIELD(temp_v1_9, s32 *, 4) = 0x8000;
    }
    if (var_s4 == 0) {
        temp_v1_10 = M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4);
        M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_v1_10 + 8);
        M2C_FIELD(temp_v1_10, s32 *, 4) = 0x10000;
        M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_v1_10 + 0x10);
        M2C_FIELD(temp_v1_10, s32 *, 8) = 0xE7000000;
        M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_v1_10 + 0x18);
        M2C_FIELD(temp_v1_10, s32 *, 0) = 0xD9FFFFFF;
        M2C_FIELD(temp_v1_10, s32 *, 0xC) = 0;
        M2C_FIELD(temp_v1_10, s32 *, 0x10) = 0xE3000A01;
        M2C_FIELD(temp_v1_10, s32 *, 0x14) = 0x100000;
    }
}
