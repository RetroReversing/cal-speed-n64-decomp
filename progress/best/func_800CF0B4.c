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
void guOrtho(void *, float, float, float, float, float, float, float); /* matched callee */
void guPerspective(void *, u16 *, float, float, float, float, float); /* matched callee */
M2C_UNK func_80003A50(void *, void *, M2C_UNK);     /* extern */
M2C_UNK func_800BFF90(s32, s32, M2C_UNK, void *);        /* extern */
M2C_UNK rotateMatrixZ(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK matrixFloatToFixed(f32 *, void *);               /* extern */
M2C_UNK setYawMatrixFromDir(M2C_UNK *);                   /* extern */
M2C_UNK func_800CDE40(void *, void *, s32, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_800CE61C(s32, s32, M2C_UNK);           /* extern */
M2C_UNK guLookAtF(f32 *, f32, f32, f32, f32, M2C_UNK32, M2C_UNK32, f32, f32, f32); /* extern */
extern M2C_UNK gMenuListIndex;
extern M2C_UNK D_8001FF68;
extern M2C_UNK gRacerReadyBlock;
extern M2C_UNK D_80022E00;
extern f32 D_800EC440;
extern f32 D_800EC448;
extern f32 D_800EC458;
extern f32 D_800EC468;
extern M2C_UNK D_800EC480;
extern f32 D_800EC4C0;
extern u8 gDialogActiveBox;
extern M2C_UNK gRootLinks;
extern s16 D_800F93DC;
extern M2C_UNK gConeRecords;
extern s32 gfxInitDone;
extern f32 D_8013438C;
extern s16 D_8013439C;
extern s8 D_8014156E;
extern s16 playerCount;
extern s8 gMirrorMode;
extern M2C_UNK gRacerSlotRecs;
extern M2C_UNK gTransformMatrix;
extern M2C_UNK D_801531BC;
extern M2C_UNK D_801531C0;
extern M2C_UNK D_801531C4;
extern M2C_UNK D_801531C8;
extern M2C_UNK D_801531CC;
extern M2C_UNK D_801531D0;
extern M2C_UNK gSlotTable;

void func_800CF0B4(s32 arg0, s32 arg1) {
    u16 sp28;
    M2C_UNK sp30;
    
    f32 *var_a0;
    f32 *var_v1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    s16 *temp_a3;
    s32 temp_a0;
    s32 temp_s0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_8;
    s32 temp_v1_3;
    s32 var_a1;
    s32 var_a2;
    u16 temp_a1;
    void *temp_a0_2;
    void *temp_a1_2;
    void *temp_s0;
    void *temp_s2;
    void *temp_t0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_7;
    void *temp_v1;
    void *temp_v1_2;

    temp_s0 = (arg0 * 0x54) + &gConeRecords;
    temp_s2 = M2C_FIELD(&D_80022E00, M2C_UNK **, 0x1B0) + (arg0 * 0x10);
    func_800BFF90(arg0, arg1 + 0x24, 0, M2C_FIELD(&D_80022E00, M2C_UNK **, 0x1B0));
    temp_v0 = M2C_FIELD(temp_s0, M2C_UNK **, 0);
    M2C_FIELD(temp_s2, s32 *, 0) = (s32) M2C_FIELD(temp_v0, s32 *, 0);
    M2C_FIELD(temp_s2, s32 *, 4) = (s32) M2C_FIELD(temp_v0, s32 *, 4);
    M2C_FIELD(temp_s2, s32 *, 8) = (s32) M2C_FIELD(temp_v0, s32 *, 8);
    M2C_FIELD(temp_s2, s32 *, 0xC) = (s32) M2C_FIELD(temp_v0, s32 *, 0xC);
    M2C_FIELD(temp_s2, s32 *, 0) = (s16) ((s32) ((s32) M2C_FIELD(temp_s0, f32 *, 0x24) << 0x10) >> 0xF);
    M2C_FIELD(temp_s2, s16 *, 2) = (s16) ((s32) ((s32) M2C_FIELD(temp_s0, f32 *, 0x28) << 0x10) >> 0xF);
    M2C_FIELD(temp_s2, s32 *, 8) = (s16) (((s32) M2C_FIELD(temp_s0, f32 *, 0x2C) + M2C_FIELD(&D_8001FF68, u16 *, 0xF4)) * 4);
    M2C_FIELD(temp_s2, s16 *, 0xA) = (s16) (((s32) M2C_FIELD(temp_s0, f32 *, 0x30) + M2C_FIELD(&D_8001FF68, u16 *, 0xF2)) * 4);
    temp_v0_2 = M2C_FIELD(temp_s0, M2C_UNK **, 4);
    if (gDialogActiveBox != 0) {
        if (arg0 == 0) {
            M2C_FIELD(temp_s2, s16 *, 0xA) = (s16) ((M2C_FIELD(&gMenuListIndex, u16 *, 4) + ((s32) M2C_FIELD(temp_s0, f32 *, 0x30) + M2C_FIELD(&D_8001FF68, u16 *, 0xF2))) * 4);
        }
    }
    temp_t0 = M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4);
    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_t0 + 8);
    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_t0 + 0x10);
    M2C_FIELD(temp_t0, s32 *, 8) = 0xE7000000;
    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_t0 + 0x18);
    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_t0 + 0x20);
    M2C_FIELD(temp_t0, s32 *, 0) = 0xDC080008;
    M2C_FIELD(temp_t0, M2C_UNK **, 4) = (void *) (M2C_FIELD(&D_80022E00, M2C_UNK **, 0x1B0) + (arg0 * 0x10));
    M2C_FIELD(temp_t0, s32 *, 0xC) = 0;
    M2C_FIELD(temp_t0, s32 *, 0x18) = 0xF8000000;
    M2C_FIELD(temp_t0, s32 *, 0x10) = (s32) ((((s32) ((f32) ((M2C_FIELD(temp_v0_2, u16 *, 0) + M2C_FIELD(&D_8001FF68, u16 *, 0xF4)) & 0xFFFF) * 4.0f) & 0xFFF) << 0xC) | (((s32) ((f32) ((M2C_FIELD(temp_v0_2, u16 *, 2) + M2C_FIELD(&D_8001FF68, u16 *, 0xF2)) & 0xFFFF) * 4.0f) & 0xFFF) | 0xED000000));
    M2C_FIELD(temp_t0, s32 *, 0x14) = (s32) ((((s32) ((f32) ((M2C_FIELD(temp_v0_2, u16 *, 4) + M2C_FIELD(&D_8001FF68, u16 *, 0xF4)) & 0xFFFF) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) ((M2C_FIELD(temp_v0_2, u16 *, 6) + M2C_FIELD(&D_8001FF68, u16 *, 0xF2)) & 0xFFFF) * 4.0f) & 0xFFF));
    M2C_FIELD(temp_t0, s32 *, 0x20) = 0xDB080000;
    M2C_FIELD(temp_t0, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_s0, u8 *, 0x50) << 0x18) | (M2C_FIELD(temp_s0, u8 *, 0x51) << 0x10) | (M2C_FIELD(temp_s0, u8 *, 0x52) << 8) | M2C_FIELD(temp_s0, u8 *, 0x53));
    temp_a1 = M2C_FIELD(temp_s0, u16 *, 0x4C);
    temp_v0_3 = M2C_FIELD(temp_s0, u16 *, 0x4E) - temp_a1;
    M2C_FIELD(temp_t0, s32 *, 0x30) = 0xD9FFFFFF;
    M2C_FIELD(temp_t0, s32 *, 0x38) = 0xE2001D00;
    M2C_FIELD(temp_t0, s32 *, 0x3C) = 0;
    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_t0 + 0x28);
    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_t0 + 0x30);
    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_t0 + 0x38);
    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_t0 + 0x40);
    M2C_FIELD(temp_t0, s32 *, 0x2C) = 0x100000;
    M2C_FIELD(temp_t0, s32 *, 0x34) = 0x10000;
    M2C_FIELD(temp_t0, s32 *, 0x28) = 0xE3000A01;
    M2C_FIELD(temp_t0, s32 *, 0x24) = (s32) (((0x1F400 / temp_v0_3) << 0x10) | (((s32) ((0x1F4 - temp_a1) << 8) / temp_v0_3) & 0xFFFF));
    if (gfxInitDone != 1) {
        M2C_FIELD(temp_t0, s32 *, 0x40) = 0xE3001001;
        M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_t0 + 0x48);
        M2C_FIELD(temp_t0, s32 *, 0x44) = 0x8000;
        gfxInitDone = 1;
    }
    temp_a0 = arg0 << 6;
    if (M2C_FIELD(temp_s0, s32 *, 8) != 0) {
        temp_fv0 = M2C_FIELD(temp_s0, f32 *, 0x24);
        temp_fv0_2 = M2C_FIELD(temp_s0, f32 *, 0x28);
        guOrtho(M2C_FIELD(&D_80022E00, M2C_UNK **, 0x1B0) + (temp_a0 + 0x40), -temp_fv0 / 2.0f, temp_fv0 / 2.0f, -temp_fv0_2 / 2.0f, temp_fv0_2 / 2.0f, M2C_FIELD(temp_s0, f32 *, 0x34) * 16.0f, M2C_FIELD(temp_s0, f32 *, 0x38) * 16.0f, 1.0f);
    } else {
        guPerspective(M2C_FIELD(&D_80022E00, M2C_UNK **, 0x1B0) + (temp_a0 + 0x40), &sp28, M2C_FIELD(temp_s0, f32 *, 0x10) * 57.295776f, M2C_FIELD(temp_s0, f32 *, 0x24) / M2C_FIELD(temp_s0, f32 *, 0x28), M2C_FIELD(temp_s0, f32 *, 0x34) * 16.0f, M2C_FIELD(temp_s0, f32 *, 0x38) * 16.0f, 1.0f);
        temp_v1 = M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4);
        M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_v1 + 8);
        M2C_FIELD(temp_v1, s32 *, 0) = 0xDB0E0000;
        M2C_FIELD(temp_v1, s32 *, 4) = (s32) sp28;
    }
    temp_a0_2 = M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4);
    M2C_FIELD(temp_a0_2, s32 *, 0) = 0xDA380007;
    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_a0_2 + 8);
    M2C_FIELD(temp_a0_2, M2C_UNK **, 4) = (void *) (M2C_FIELD(&D_80022E00, M2C_UNK **, 0x1B0) + ((arg0 << 6) + 0x40));
    if (D_8014156E != 0) {
      f32 sp3C[6];
        copyMatrix3x3((arg0 * 0x30) + &gTransformMatrix, &sp30);
        rotateMatrixZ(0x40490FDB, &sp30);
        if (gMirrorMode != 0) {
            sp3C[3] = -sp3C[3];
            sp3C[0] = -sp3C[0];
        }
        guLookAtF(&D_800EC4C0, 0.0f, 0.0f, 0.0f, -sp3C[3], sp3C[4], sp3C[5], -sp3C[0], sp3C[1], sp3C[2]);
    } else if (gMirrorMode != 0) {
        temp_v0_4 = arg0 * 0x30;
        guLookAtF(&D_800EC4C0, 0.0f, 0.0f, 0.0f, *(&D_801531C8 + temp_v0_4), *(&D_801531CC + temp_v0_4), *(&D_801531D0 + temp_v0_4), *(&D_801531BC + temp_v0_4), *(&D_801531C0 + temp_v0_4), *(&D_801531C4 + temp_v0_4));
    } else {
        temp_v0_5 = arg0 * 0x30;
        guLookAtF(&D_800EC4C0, 0.0f, 0.0f, 0.0f, -*(&D_801531C8 + temp_v0_5), *(&D_801531CC + temp_v0_5), *(&D_801531D0 + temp_v0_5), -*(&D_801531BC + temp_v0_5), *(&D_801531C0 + temp_v0_5), *(&D_801531C4 + temp_v0_5));
    }
    temp_v0_6 = arg0 * 0x30;
    guLookAtF(&D_800EC440, *(&D_801531C8 + temp_v0_6), *(&D_801531CC + temp_v0_6), *(&D_801531D0 + temp_v0_6), 0.0f, 0, 0, *(&D_801531BC + temp_v0_6), *(&D_801531C0 + temp_v0_6), *(&D_801531C4 + temp_v0_6));
    var_a2 = 0;
    if (D_8013438C != 1.0f) {
        var_a0 = &D_800EC440;
        do {
            var_a1 = 0;
            var_v1 = var_a0;
loop_19:
            var_a1 += 1;
            *var_v1 *= D_8013438C;
            var_v1 += 4;
            if (var_a1 < 3) {
                goto loop_19;
            }
            var_a2 += 1;
            var_a0 += 0x10;
        } while (var_a2 < 3);
    }
    setYawMatrixFromDir(&D_800EC480);
    if (playerCount < 2) {
        temp_v1_2 = M2C_FIELD(&D_80022E00, M2C_UNK **, 0x1B0) + (arg0 * 0x10);
        M2C_FIELD(temp_v1_2, s16 *, 0x20) = (s16) (s32) (D_800EC448 * 480.0f);
        M2C_FIELD(temp_v1_2, s16 *, 0x22) = (s16) (s32) (D_800EC458 * 480.0f);
        M2C_FIELD(temp_v1_2, s16 *, 0x24) = (s16) (s32) (D_800EC468 * 480.0f);
    } else {
        temp_v0_7 = M2C_FIELD(&D_80022E00, M2C_UNK **, 0x1B0) + (arg0 * 0x10);
        M2C_FIELD(temp_v0_7, s16 *, 0x20) = 0;
        M2C_FIELD(temp_v0_7, s16 *, 0x22) = 0;
        M2C_FIELD(temp_v0_7, s16 *, 0x24) = 0;
    }
    temp_s0_2 = (arg0 << 6) + 0xC0;
    matrixFloatToFixed(&D_800EC4C0, M2C_FIELD(&D_80022E00, M2C_UNK **, 0x1B0) + temp_s0_2);
    temp_a1_2 = M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4);
    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (temp_a1_2 + 8);
    M2C_FIELD(temp_a1_2, s32 *, 0) = 0xDA380005;
    M2C_FIELD(temp_a1_2, M2C_UNK **, 4) = (void *) (M2C_FIELD(&D_80022E00, M2C_UNK **, 0x1B0) + temp_s0_2);
    func_80003A50(M2C_FIELD(&D_80022E00, M2C_UNK **, 0x1B0) + 0x140, temp_a1_2, 0xDA380005);
    if (gMirrorMode == 0) {
        M2C_FIELD(M2C_FIELD(&D_80022E00, M2C_UNK **, 0x1B0), s32 *, 0x140) = 0xFFFF0000;
    }
    D_800F93DC = 0;
    M2C_FIELD(M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4), M2C_UNK **, 4) = (void *) (M2C_FIELD(&D_80022E00, M2C_UNK **, 0x1B0) + 0x140);
    temp_a3 = (arg0 * 2) + &gRootLinks;
    M2C_FIELD(M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4), s32 *, 0) = 0xDA380003;
    D_8013439C = -1;
    M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) = (void *) (M2C_FIELD(&gRacerReadyBlock, M2C_UNK **, 4) + 8);
    if (*temp_a3 >= 0) {
        temp_v0_8 = *(&gRacerSlotRecs + (arg0 * 0x2C8)) * 0x38;
        *(&gSlotTable + temp_v0_8) = *(&gSlotTable + temp_v0_8) | 0x40000;
        func_800CDE40((char *)&gRacerReadyBlock + 4, (*temp_a3 * 0x38) + &gSlotTable, arg0, 0, 1, 0, 0, 0);
    }
    func_800CE61C(arg0, arg1, 0);
    if (D_8013439C >= 0) {
        D_800F93DC = 1;
        func_800CDE40((char *)&gRacerReadyBlock + 4, (D_8013439C * 0x38) + &gSlotTable, arg0, 0, 1, 0, 0, 1);
        temp_v1_3 = *(&gRacerSlotRecs + (arg0 * 0x2C8)) * 0x38;
        gfxInitDone = -1;
        *(&gSlotTable + temp_v1_3) = *(&gSlotTable + temp_v1_3) ^ 0x40000;
    }
    func_800CE61C(arg0, arg1, 1);
}
