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

s32 swapGfxState();
s32 func_800CF0B4();
s32 drawSpriteTiles();
extern char D_800DD5B0[];
extern void *D_800EC500;
extern u8 gDialogMode;
extern s8 gfxGeometryModeSet;
extern char gDisplayEntries[];
extern char D_800F611E[];
extern char gActorSlotTable[];
extern f32 gEffectBlinkLevel;
extern f32 D_800F9430;
extern u16 D_800F9778;
extern u16 D_800F977A;
typedef struct { u16 value; } __repair_global_u16;
extern __repair_global_u16 D_800F977C;
extern u16 D_800F977E;
extern s32 gfxInitDone;
extern s8 D_80134418;
extern s8 D_8013441C;
extern s8 D_8013441D;
extern s8 D_8013441E;
extern s8 D_80134420;
extern s8 D_80134421;
extern s8 D_80134422;
extern s8 D_80134430;
extern s8 D_80134431;
extern s8 D_80134432;
extern char D_80134870[];
extern s32 gLastTlut;
extern f32 D_8014B6C0;
extern f32 D_8014B6C4;
extern f32 D_8014B6C8;
extern s32 gNextEntryIndex;
extern s32 D_80150B38;
extern char gTransformMatrix[];
extern s32 gActorSlotCount;

typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800D00A8_D_80020AC0;
extern Rec_func_800D00A8_D_80020AC0 D_80020AC0;
typedef struct {
    char pad0[0x3C];
    f32 m3C;
    char pad40[0x4];
    f32 m44;
    f32 m48;
} Rec_func_800D00A8_D_800F93F0;
extern Rec_func_800D00A8_D_800F93F0 gConeRecords;
typedef struct {
    s8 m0;
    char pad1[0x3];
    s8 m4;
} Rec_func_800D00A8_D_80134410;
extern Rec_func_800D00A8_D_80134410 D_80134410;
typedef struct {
    s8 m0;
    char pad1[0x3];
    s8 m4;
} Rec_func_800D00A8_D_80134411;
extern Rec_func_800D00A8_D_80134411 D_80134411;
typedef struct {
    s8 m0;
    char pad1[0x3];
    s8 m4;
} Rec_func_800D00A8_D_80134412;
extern Rec_func_800D00A8_D_80134412 D_80134412;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
} Rec_func_800D00A8_D_8014B6A0;
extern Rec_func_800D00A8_D_8014B6A0 D_8014B6A0;
typedef struct {
    s8 m0;
    char pad1[0x3];
    s8 m4;
} Rec_func_800D00A8_D_80134419;
extern Rec_func_800D00A8_D_80134419 D_80134419;
typedef struct {
    s8 m0;
    char pad1[0x3];
    s8 m4;
} Rec_func_800D00A8_D_8013441A;
extern Rec_func_800D00A8_D_8013441A D_8013441A;
typedef struct {
    f32 m0;
    char pad4[0xC];
    f32 m10;
    f32 m14;
} Rec_func_800D00A8_D_8014B6BC;
extern Rec_func_800D00A8_D_8014B6BC D_8014B6BC;
typedef struct {
    s8 m0;
    char pad1[0x3];
    s8 m4;
} Rec_func_800D00A8_D_80134429;
extern Rec_func_800D00A8_D_80134429 D_80134429;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_800D00A8_D_80022DC4;
extern Rec_func_800D00A8_D_80022DC4 gRacerReadyBlock;
typedef struct {
    s8 m0;
    char pad1[0x3];
    s8 m4;
} Rec_func_800D00A8_D_8013442A;
extern Rec_func_800D00A8_D_8013442A D_8013442A;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    void *m14;
    s32 m18;
    void *m1C;
    s32 m20;
    void *m24;
} Rec_func_800D00A8_temp_v0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    void *m14;
    s32 m18;
    void *m1C;
} Rec_func_800D00A8_temp_a0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800D00A8_temp_v0_2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    void *m14;
    s32 m18;
    void *m1C;
} Rec_func_800D00A8_temp_v1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_800D00A8_var_a3_2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_800D00A8_var_a2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800D00A8_temp_v0_3;
typedef struct {
    char pad0[0xE];
    u16 mE;
} Rec_func_800D00A8_var_s0_2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_800D00A8_sp44;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800D00A8_temp_a0_2;
typedef struct {
    char pad0[0x204];
    u8 m204;
} Rec_func_800D00A8_D_80022B20;
extern Rec_func_800D00A8_D_80022B20 gMainThread;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
} Rec_func_800D00A8_temp_a1;
typedef struct {
    char pad0[0xF2];
    s16 mF2;
    s16 mF4;
} Rec_func_800D00A8_D_8001FF68;
extern Rec_func_800D00A8_D_8001FF68 D_8001FF68;

void func_800D00A8(void) {
    s8 __repair_narrow_0;
    s8 __repair_narrow_1;
    s32 sp10;
    void *sp44;
    char *var_a2;
    char *var_a3_2;
    char *var_s1;
    f32 temp_fv1;
    f32 temp_fv1_10;
    f32 temp_fv1_11;
    f32 temp_fv1_12;
    f32 temp_fv1_13;
    f32 temp_fv1_14;
    f32 temp_fv1_15;
    f32 temp_fv1_16;
    f32 temp_fv1_17;
    f32 temp_fv1_18;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 temp_fv1_9;
    s32 var_a0;
    s32 var_a3;
    s32 var_s0;
    s32 var_s0_3;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    s32 var_v1_9;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;
    void *temp_v1_2;
    void *var_s0_2;
    void *var_s0_4;

    gfxInitDone = -1;
    gLastTlut = 0;
    D_80150B38 = 0;
    var_s0 = gNextEntryIndex + 1;
    if (D_80020AC0.m4 < var_s0) {
        var_s0 = D_80020AC0.m4;
    }
    switch (var_s0) {
        case 0:
            temp_v0_2 = gRacerReadyBlock.m4;
            gfxGeometryModeSet = 0;
            gRacerReadyBlock.m4 = (void *) (temp_v0_2 + 8);
            (((Rec_func_800D00A8_temp_v0_2 *) temp_v0_2)->m0) = 0xD9FDFFFF;
            (((Rec_func_800D00A8_temp_v0_2 *) temp_v0_2)->m4) = 0;
            break;
        case 1:
            temp_fv1_16 = gEffectBlinkLevel * 255.0f * D_800F9430;
            if (!(temp_fv1_16 >= 2.1474836e9f)) {
                var_v1_7 = (s32) temp_fv1_16;
            } else {
                var_v1_7 = (s32) (temp_fv1_16 - 2.1474836e9f) | 0x80000000;
            }
            temp_fv1_17 = gConeRecords.m3C * 255.0f * gConeRecords.m44;
            __repair_narrow_0 = (s8) var_v1_7;
            D_80134410.m4 = __repair_narrow_0;
            __repair_narrow_1 = (s8) var_v1_7;
            D_80134410.m0 = __repair_narrow_1;
            if (!(temp_fv1_17 >= 2.1474836e9f)) {
                var_v1_8 = (s32) temp_fv1_17;
            } else {
                var_v1_8 = (s32) (temp_fv1_17 - 2.1474836e9f) | 0x80000000;
            }
            temp_fv1_18 = gConeRecords.m3C * 255.0f * gConeRecords.m48;
            D_80134411.m4 = (s8) var_v1_8;
            D_80134411.m0 = (s8) var_v1_8;
            if (!(temp_fv1_18 >= 2.1474836e9f)) {
                var_a0 = (s32) temp_fv1_18;
            } else {
                var_a0 = (s32) (temp_fv1_18 - 2.1474836e9f) | 0x80000000;
            }
            temp_v1 = gRacerReadyBlock.m4;
            D_80134412.m4 = (s8) var_a0;
            D_80134412.m0 = (s8) var_a0;
            D_8013441C = 0;
            D_80134418 = 0;
            D_8013441D = 0;
            D_80134419.m0 = 0;
            D_8013441E = 0;
            D_8013441A.m0 = 0;
            gfxGeometryModeSet = 1;
            gRacerReadyBlock.m4 = (void *) (temp_v1 + 8);
            (((Rec_func_800D00A8_temp_v1 *) temp_v1)->m4) = 0x20000;
            gRacerReadyBlock.m4 = (void *) (temp_v1 + 0x10);
            (((Rec_func_800D00A8_temp_v1 *) temp_v1)->m8) = 0xDB020000;
            (((Rec_func_800D00A8_temp_v1 *) temp_v1)->mC) = 0x18;
            gRacerReadyBlock.m4 = (void *) (temp_v1 + 0x18);
            (((Rec_func_800D00A8_temp_v1 *) temp_v1)->m14) = &D_80134418;
            (((Rec_func_800D00A8_temp_v1 *) temp_v1)->m0) = 0xD9FFFFFF;
            (((Rec_func_800D00A8_temp_v1 *) temp_v1)->m10) = 0xDC08060A;
            gRacerReadyBlock.m4 = (void *) (temp_v1 + 0x20);
            (((Rec_func_800D00A8_temp_v1 *) temp_v1)->m18) = 0xDC08090A;
            (((Rec_func_800D00A8_temp_v1 *) temp_v1)->m1C) = (s8 *) (&D_80134418 - 8);
            break;
        case 2:
            temp_fv1_10 = gEffectBlinkLevel * 255.0f * D_800F9430;
            if (!(temp_fv1_10 >= 2.1474836e9f)) {
                var_v1_5 = (s32) temp_fv1_10;
            } else {
                var_v1_5 = (s32) (temp_fv1_10 - 2.1474836e9f) | 0x80000000;
            }
            temp_fv1_11 = gConeRecords.m3C * 255.0f * gConeRecords.m44;
            D_80134410.m4 = (s8) var_v1_5;
            D_80134410.m0 = (s8) var_v1_5;
            if (!(temp_fv1_11 >= 2.1474836e9f)) {
                var_v1_6 = (s32) temp_fv1_11;
            } else {
                var_v1_6 = (s32) (temp_fv1_11 - 2.1474836e9f) | 0x80000000;
            }
            temp_fv1_12 = gConeRecords.m3C * 255.0f * gConeRecords.m48;
            D_80134411.m4 = (s8) var_v1_6;
            D_80134411.m0 = (s8) var_v1_6;
            if (!(temp_fv1_12 >= 2.1474836e9f)) {
                var_v0_6 = (s32) temp_fv1_12;
            } else {
                var_v0_6 = (s32) (temp_fv1_12 - 2.1474836e9f) | 0x80000000;
            }
            D_80134412.m4 = (s8) var_v0_6;
            D_80134412.m0 = (s8) var_v0_6;
            D_80134420 = (s8) (s32) (D_8014B6A0.m0 * 100.0f);
            D_80134421 = (s8) (s32) (D_8014B6A0.m4 * 100.0f);
            D_80134422 = (s8) (s32) (D_8014B6A0.m8 * 100.0f);
            temp_fv1_13 = D_8014B6A0.mC * 255.0f;
            if (!(temp_fv1_13 >= 2.1474836e9f)) {
                var_v0_7 = (s32) temp_fv1_13;
            } else {
                var_v0_7 = (s32) (temp_fv1_13 - 2.1474836e9f) | 0x80000000;
            }
            *(&D_80134420 - 4) = (s8) var_v0_7;
            *(&D_80134420 - 8) = (s8) var_v0_7;
            temp_fv1_14 = D_8014B6A0.m10 * 255.0f;
            if (!(temp_fv1_14 >= 2.1474836e9f)) {
                var_v0_8 = (s32) temp_fv1_14;
            } else {
                var_v0_8 = (s32) (temp_fv1_14 - 2.1474836e9f) | 0x80000000;
            }
            D_80134419.m4 = (s8) var_v0_8;
            D_80134419.m0 = (s8) var_v0_8;
            temp_fv1_15 = D_8014B6A0.m14 * 255.0f;
            if (!(temp_fv1_15 >= 2.1474836e9f)) {
                var_a3 = (s32) temp_fv1_15;
            } else {
                var_a3 = (s32) (temp_fv1_15 - 2.1474836e9f) | 0x80000000;
            }
            temp_a0 = gRacerReadyBlock.m4;
            D_8013441A.m4 = (s8) var_a3;
            D_8013441A.m0 = (s8) var_a3;
            gfxGeometryModeSet = 1;
            gRacerReadyBlock.m4 = (void *) (temp_a0 + 8);
            (((Rec_func_800D00A8_temp_a0 *) temp_a0)->m4) = 0x20000;
            gRacerReadyBlock.m4 = (void *) (temp_a0 + 0x10);
            (((Rec_func_800D00A8_temp_a0 *) temp_a0)->m8) = 0xDB020000;
            (((Rec_func_800D00A8_temp_a0 *) temp_a0)->mC) = 0x18;
            (((Rec_func_800D00A8_temp_a0 *) temp_a0)->m0) = 0xD9FFFFFF;
            gRacerReadyBlock.m4 = (void *) (temp_a0 + 0x18);
            (((Rec_func_800D00A8_temp_a0 *) temp_a0)->m14) = &D_80134418;
            (((Rec_func_800D00A8_temp_a0 *) temp_a0)->m10) = 0xDC08060A;
            gRacerReadyBlock.m4 = (void *) (temp_a0 + 0x20);
            (((Rec_func_800D00A8_temp_a0 *) temp_a0)->m18) = 0xDC08090A;
            (((Rec_func_800D00A8_temp_a0 *) temp_a0)->m1C) = (s8 *) (&D_80134418 - 8);
            break;
        case 3:
            temp_fv1 = gEffectBlinkLevel * 255.0f * D_800F9430;
            if (!(temp_fv1 >= 2.1474836e9f)) {
                var_v1 = (s32) temp_fv1;
            } else {
                var_v1 = (s32) (temp_fv1 - 2.1474836e9f) | 0x80000000;
            }
            temp_fv1_2 = gConeRecords.m3C * 255.0f * gConeRecords.m44;
            D_80134410.m4 = (s8) var_v1;
            D_80134410.m0 = (s8) var_v1;
            if (!(temp_fv1_2 >= 2.1474836e9f)) {
                var_v1_2 = (s32) temp_fv1_2;
            } else {
                var_v1_2 = (s32) (temp_fv1_2 - 2.1474836e9f) | 0x80000000;
            }
            temp_fv1_3 = gConeRecords.m3C * 255.0f * gConeRecords.m48;
            D_80134411.m4 = (s8) var_v1_2;
            D_80134411.m0 = (s8) var_v1_2;
            if (!(temp_fv1_3 >= 2.1474836e9f)) {
                var_v0 = (s32) temp_fv1_3;
            } else {
                var_v0 = (s32) (temp_fv1_3 - 2.1474836e9f) | 0x80000000;
            }
            D_80134412.m4 = (s8) var_v0;
            D_80134412.m0 = (s8) var_v0;
            D_80134420 = (s8) (s32) (D_8014B6A0.m0 * 100.0f);
            D_80134421 = (s8) (s32) (D_8014B6A0.m4 * 100.0f);
            D_80134422 = (s8) (s32) (D_8014B6A0.m8 * 100.0f);
            temp_fv1_4 = D_8014B6A0.mC * 255.0f;
            if (!(temp_fv1_4 >= 2.1474836e9f)) {
                var_v0_2 = (s32) temp_fv1_4;
            } else {
                var_v0_2 = (s32) (temp_fv1_4 - 2.1474836e9f) | 0x80000000;
            }
            *(&D_80134420 - 4) = (s8) var_v0_2;
            *(&D_80134420 - 8) = (s8) var_v0_2;
            temp_fv1_5 = D_8014B6A0.m10 * 255.0f;
            if (!(temp_fv1_5 >= 2.1474836e9f)) {
                var_v0_3 = (s32) temp_fv1_5;
            } else {
                var_v0_3 = (s32) (temp_fv1_5 - 2.1474836e9f) | 0x80000000;
            }
            D_80134419.m4 = (s8) var_v0_3;
            D_80134419.m0 = (s8) var_v0_3;
            temp_fv1_6 = D_8014B6A0.m14 * 255.0f;
            if (!(temp_fv1_6 >= 2.1474836e9f)) {
                var_v1_3 = (s32) temp_fv1_6;
            } else {
                var_v1_3 = (s32) (temp_fv1_6 - 2.1474836e9f) | 0x80000000;
            }
            D_8013441A.m4 = (s8) var_v1_3;
            D_8013441A.m0 = (s8) var_v1_3;
            temp_fv1_7 = D_8014B6C8 * 255.0f;
            D_80134430 = (s8) (s32) (D_8014B6BC.m0 * 100.0f);
            D_80134432 = (s8) (s32) (D_8014B6C4 * 100.0f);
            D_80134431 = (s8) (s32) (D_8014B6C0 * 100.0f);
            if (!(temp_fv1_7 >= 2.1474836e9f)) {
                var_v0_4 = (s32) temp_fv1_7;
            } else {
                var_v0_4 = (s32) (temp_fv1_7 - 2.1474836e9f) | 0x80000000;
            }
            *(&D_80134430 - 4) = (s8) var_v0_4;
            *(&D_80134430 - 8) = (s8) var_v0_4;
            temp_fv1_8 = D_8014B6BC.m10 * 255.0f;
            if (!(temp_fv1_8 >= 2.1474836e9f)) {
                var_v0_5 = (s32) temp_fv1_8;
            } else {
                var_v0_5 = (s32) (temp_fv1_8 - 2.1474836e9f) | 0x80000000;
            }
            D_80134429.m4 = (s8) var_v0_5;
            D_80134429.m0 = (s8) var_v0_5;
            temp_fv1_9 = D_8014B6BC.m14 * 255.0f;
            if (!(temp_fv1_9 >= 2.1474836e9f)) {
                var_v1_4 = (s32) temp_fv1_9;
            } else {
                var_v1_4 = (s32) (temp_fv1_9 - 2.1474836e9f) | 0x80000000;
            }
            temp_v0 = gRacerReadyBlock.m4;
            D_8013442A.m4 = (s8) var_v1_4;
            D_8013442A.m0 = (s8) var_v1_4;
            gfxGeometryModeSet = 1;
            gRacerReadyBlock.m4 = (void *) (temp_v0 + 8);
            (((Rec_func_800D00A8_temp_v0 *) temp_v0)->m4) = 0x20000;
            gRacerReadyBlock.m4 = (void *) (temp_v0 + 0x10);
            (((Rec_func_800D00A8_temp_v0 *) temp_v0)->m8) = 0xDB020000;
            (((Rec_func_800D00A8_temp_v0 *) temp_v0)->mC) = 0x30;
            (((Rec_func_800D00A8_temp_v0 *) temp_v0)->m0) = 0xD9FFFFFF;
            gRacerReadyBlock.m4 = (void *) (temp_v0 + 0x18);
            gRacerReadyBlock.m4 = (void *) (temp_v0 + 0x20);
            (((Rec_func_800D00A8_temp_v0 *) temp_v0)->m1C) = (s8 *) (D_80134418 + 0x10);
            (((Rec_func_800D00A8_temp_v0 *) temp_v0)->m14) = &D_80134418;
            (((Rec_func_800D00A8_temp_v0 *) temp_v0)->m10) = 0xDC08060A;
            (((Rec_func_800D00A8_temp_v0 *) temp_v0)->m18) = 0xDC08090A;
            gRacerReadyBlock.m4 = (void *) (temp_v0 + 0x28);
            (((Rec_func_800D00A8_temp_v0 *) temp_v0)->m20) = 0xDC080C0A;
            (((Rec_func_800D00A8_temp_v0 *) temp_v0)->m24) = (s8 *) (&D_80134418 - 8);
            break;
    }
    var_s2 = 0;
    if (gActorSlotCount > 0) {
        var_v1_9 = 0;
        if (gActorSlotCount > 0) {
loop_71:
            if (*(gActorSlotTable + var_v1_9) != 0) {
                var_s2 += 1;
                var_v1_9 += 0x20;
                if (var_s2 < gActorSlotCount) {
                    goto loop_71;
                }
            }
            if (var_s2 < gActorSlotCount) {
                var_a3_2 = &sp10;
                if ((u16) *(u16 *)(D_800F611E + (var_s2 << 5)) > 0xFF00U) {
                    var_a2 = D_800DD5B0;
                    do {
                        (((Rec_func_800D00A8_var_a3_2 *) var_a3_2)->m0) = (s32) (((Rec_func_800D00A8_var_a2 *) var_a2)->m0);
                        (((Rec_func_800D00A8_var_a3_2 *) var_a3_2)->m4) = (s32) (((Rec_func_800D00A8_var_a2 *) var_a2)->m4);
                        (((Rec_func_800D00A8_var_a3_2 *) var_a3_2)->m8) = (s32) (((Rec_func_800D00A8_var_a2 *) var_a2)->m8);
                        (((Rec_func_800D00A8_var_a3_2 *) var_a3_2)->mC) = (s32) (((Rec_func_800D00A8_var_a2 *) var_a2)->mC);
                        var_a2 += 0x10;
                        var_a3_2 += 0x10;
                    } while (var_a2 != (D_800DD5B0 + 0x40));
                    temp_v0_3 = gRacerReadyBlock.m4;
                    temp_v1_2 = temp_v0_3 + 8;
                    gRacerReadyBlock.m4 = temp_v1_2;
                    (((Rec_func_800D00A8_temp_v0_3 *) temp_v0_3)->m0) = 0xE3000C00;
                    (((Rec_func_800D00A8_temp_v0_3 *) temp_v0_3)->m4) = 0;
                    sp44 = temp_v1_2;
                    swapGfxState(&sp10, 0xE3000C00, var_a2, var_a3_2);
                    if (var_s2 < gActorSlotCount) {
                        var_s0_2 = (var_s2 << 5) + gDisplayEntries;
loop_79:
                        if ((u16) (((Rec_func_800D00A8_var_s0_2 *) var_s0_2)->mE) > 0xFF00U) {
                            drawSpriteTiles(var_s0_2);
                            var_s2 += 1;
                            var_s0_2 += 0x20;
                            if (var_s2 < gActorSlotCount) {
                                goto loop_79;
                            }
                        }
                    }
                    swapGfxState(&sp10);
                    gRacerReadyBlock.m4 = (void *) (sp44 + 8);
                    (((Rec_func_800D00A8_sp44 *) sp44)->m0) = 0xE7000000;
                    gRacerReadyBlock.m4 = (void *) (sp44 + 0x10);
                    (((Rec_func_800D00A8_sp44 *) sp44)->m4) = 0;
                    (((Rec_func_800D00A8_sp44 *) sp44)->m8) = 0xE3000C00;
                    (((Rec_func_800D00A8_sp44 *) sp44)->mC) = 0x80000;
                }
            }
        }
    }
    temp_a0_2 = gRacerReadyBlock.m4;
    gRacerReadyBlock.m4 = (void *) (temp_a0_2 + 8);
    (((Rec_func_800D00A8_temp_a0_2 *) temp_a0_2)->m0) = 0xE7000000;
    (((Rec_func_800D00A8_temp_a0_2 *) temp_a0_2)->m4) = 0;
    D_800EC500 = ((s8) gMainThread.m204 * 0x6400) + D_80134870;
    var_s0_3 = 0;
    if ((s32) gDialogMode > 0) {
        var_s1 = gTransformMatrix;
        do {
            func_800CF0B4(var_s0_3, var_s1);
            var_s0_3 += 1;
            var_s1 += 0x30;
        } while (var_s0_3 < (s32) gDialogMode);
    }
    temp_a1 = gRacerReadyBlock.m4;
    (((Rec_func_800D00A8_temp_a1 *) temp_a1)->m0) = 0xD9FEFFFF;
    (((Rec_func_800D00A8_temp_a1 *) temp_a1)->m4) = 0;
    (((Rec_func_800D00A8_temp_a1 *) temp_a1)->m8) = 0xE7000000;
    (((Rec_func_800D00A8_temp_a1 *) temp_a1)->mC) = 0;
    (((Rec_func_800D00A8_temp_a1 *) temp_a1)->m10) = (s32) ((((s32) ((f32) (D_800F9778 + D_8001FF68.mF4) * 4.0f) & 0xFFF) << 0xC) | (((s32) ((f32) (D_800F977A + D_8001FF68.mF2) * 4.0f) & 0xFFF) | 0xED000000));
    gRacerReadyBlock.m4 = (void *) (temp_a1 + 8);
    gRacerReadyBlock.m4 = (void *) (temp_a1 + 0x10);
    gRacerReadyBlock.m4 = (void *) (temp_a1 + 0x18);
    gRacerReadyBlock.m4 = (void *) (temp_a1 + 0x20);
    gRacerReadyBlock.m4 = (void *) (temp_a1 + 0x28);
    (((Rec_func_800D00A8_temp_a1 *) temp_a1)->m18) = 0xE2001D00;
    (((Rec_func_800D00A8_temp_a1 *) temp_a1)->m1C) = 0;
    (((Rec_func_800D00A8_temp_a1 *) temp_a1)->m20) = 0xE3000A01;
    (((Rec_func_800D00A8_temp_a1 *) temp_a1)->m24) = 0;
    (((Rec_func_800D00A8_temp_a1 *) temp_a1)->m14) = (s32) ((((s32) ((f32) (D_800F977C.value + D_8001FF68.mF4) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) (D_800F977E + D_8001FF68.mF2) * 4.0f) & 0xFFF));
    if (var_s2 < gActorSlotCount) {
        var_s0_4 = (var_s2 << 5) + gDisplayEntries;
        do {
            drawSpriteTiles(var_s0_4);
            var_s2 += 1;
            var_s0_4 += 0x20;
        } while (var_s2 < gActorSlotCount);
    }
}
