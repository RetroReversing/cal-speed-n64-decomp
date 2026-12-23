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

f32 normalizeVec3Dir(f32 *); /* matched callee */
f32 getTrackDistance(s32, s32); /* matched callee */
void getNextTrackEntry(s32, s32, s32 *, s32 *); /* matched callee */
s32 resolveTrackPosition(s32, s32, s32 *, s32 *, u8); /* matched callee */
M2C_UNK func_8009B1A4(s32, s16, s8);                /* extern */
extern f32 gTrackLengthBeforeMarker;
extern f32 gTrackLengthTail;
extern u16 gTrackPointCount;
extern s32 gRawTrackPoints;
extern s16 gTrackMarkerSegment;
extern M2C_UNK D_8016A190;
extern M2C_UNK gRacerRecords;
extern M2C_UNK gRacerStates;
extern s8 gSceneSlotCount;
extern M2C_UNK gSceneSlots;
extern M2C_UNK gTrackStartTable;
extern u16 gTrackSegmentCount;
extern s16 gTrackFirstSegment;
extern u8 trackSlotCount;
extern s32 gTrackSlots;

void func_8009BF2C(void) {
    s32 unksp4A;
    s16 sp18;
    s16 sp1A;
    s16 sp1C;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    M2C_UNK *var_a1;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_ft1;
    s16 temp_a0_3;
    s16 temp_a0_6;
    s16 temp_v0_5;
    s16 temp_v1;
    s16 temp_v1_7;
    s16 var_a1_2;
    s16 var_s2;
    s16 var_v0_4;
    s16 var_v1;
    s16 var_v1_2;
    s32 temp_a0_2;
    s32 temp_a0_5;
    s32 temp_a1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_5;
    s32 var_a0_6;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v1_3;
    s8 temp_v0;
    s8 temp_v0_4;
    s8 temp_v1_2;
    s8 temp_v1_3;
    s8 temp_v1_5;
    s8 var_a2;
    s8 var_v0_3;
    u8 temp_v1_4;
    void *temp_a0;
    void *temp_a0_4;
    void *temp_a1_2;
    void *temp_s0;
    void *temp_s1;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1_6;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_s2 = 0;
    if (gSceneSlotCount <= 0) {
        goto block_79;
    }
    var_a0 = 0 << 0x10;
loop_2:
    temp_v1 = *(&gSceneSlots + ((var_a0 >> 0x10) * 0x8B4));
    var_a1 = &gRacerStates;
    temp_s0 = (temp_v1 * 0x2C8) + &gRacerRecords;
    temp_s1 = (temp_v1 * 0x8B4) + &gRacerStates;
    if (M2C_FIELD(temp_s0, s8 *, 0x102) == 1) {
        goto block_77;
    }
    sp18 = (s16) (s32) M2C_FIELD(temp_s1, f32 *, 0x248);
    sp1A = (s16) (s32) M2C_FIELD(temp_s1, f32 *, 0x24C);
    sp1C = (s16) (s32) M2C_FIELD(temp_s1, f32 *, 0x250);
    sp40 = (s32) M2C_FIELD(temp_s0, s8 *, 0x10C);
    var_ft1 = 1e20f;
    var_a2 = 0;
    if (M2C_FIELD(temp_s0, u8 *, 0x112) != 0) {
        goto loop_5;
    }
block_4:
    if (var_a2 >= 3) {
        goto block_21;
    }
loop_5:
    temp_a1 = M2C_FIELD(temp_s0, u16 *, 0x10E) + var_a2;
    sp44 = temp_a1;
    if (M2C_FIELD(temp_s0, u8 *, 0x112) == 0) {
        goto block_10;
    }
    if (var_a2 >= 5) {
        goto block_9;
    }
    sp44 = M2C_FIELD(temp_s0, u16 *, 0x13E) + var_a2;
    temp_v1_2 = M2C_FIELD(temp_s0, s8 *, 0x13D);
    sp40 = (s32) temp_v1_2;
    if (temp_v1_2 == -1) {
        goto block_13;
    }
    goto block_16;
block_9:
    sp44 = var_a2 - 4;
    sp40 = (s32) M2C_FIELD(temp_s0, s8 *, 0x113);
    goto block_16;
block_10:
    if (sp40 < 0) {
        goto block_13;
    }
    temp_a0 = (sp40 * 0x10) + gTrackSlots;
    if ((temp_a1 + 1) != M2C_FIELD(temp_a0, u16 *, 0xA)) {
        goto block_16;
    }
    sp44 = (s32) M2C_FIELD(temp_a0, u16 *, 6);
    temp_v0 = M2C_FIELD(temp_a0, s8 *, 4);
    sp40 = (s32) temp_v0;
    if (temp_v0 >= 0) {
        goto block_16;
    }
block_13:
    if (sp44 < (s32) gTrackPointCount) {
        goto block_15;
    }
    sp44 = sp44 % (s32) gTrackPointCount;
block_15:
    var_a0_2 = gRawTrackPoints;
    var_v0 = sp44 * 2;
    goto block_17;
block_16:
    var_a0_2 = M2C_FIELD(((sp40 * 0x10) + gTrackSlots), s32 *, 0xC);
    var_v0 = sp44 * 2;
block_17:
    temp_v0_2 = ((var_v0 + sp44) * 2) + var_a0_2;
    temp_fv0 = (f32) (M2C_FIELD(temp_v0_2, s16 *, 0) - sp18);
    var_a1 = (M2C_UNK *) sp1C;
    temp_ft0 = (f32) (M2C_FIELD(temp_v0_2, s16 *, 2) - sp1A);
    temp_fv1 = (f32) ((s32)M2C_FIELD(temp_v0_2, s16 *, 4) - (s32)var_a1);
    var_fs1 = (temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1) + (temp_ft0 * temp_ft0);
    if (!(var_fs1 < var_ft1)) {
        goto block_19;
    }
    var_s4 = sp40;
    var_ft1 = var_fs1;
    sp48 = sp44;
block_19:
    var_a2 += 1;
    if (M2C_FIELD(temp_s0, u8 *, 0x112) == 0) {
        goto block_4;
    }
    if (var_a2 < 0xA) {
        goto loop_5;
    }
block_21:
    if (M2C_FIELD(temp_s0, u16 *, 0x10E) == sp48) {
        goto block_23;
    }
    M2C_FIELD(temp_s0, u8 *, 0x10D) = (u8) M2C_FIELD(temp_s0, s8 *, 0x10C);
    M2C_FIELD(temp_s0, s8 *, 0x10C) = (s8) var_s4;
    M2C_FIELD(temp_s0, u16 *, 0x110) = (u16) M2C_FIELD(temp_s0, u16 *, 0x10E);
    M2C_FIELD(temp_s0, u16 *, 0x10E) = unksp4A;
block_23:
    if (M2C_FIELD(temp_s0, u8 *, 0x112) == 0) {
        goto block_33;
    }
    temp_v1_3 = M2C_FIELD(temp_s0, s8 *, 0x10C);
    var_a0_3 = var_s2 << 0x10;
    if (temp_v1_3 != (s8) M2C_FIELD(temp_s0, u8 *, 0x10D)) {
        goto block_50;
    }
    if (temp_v1_3 != -1) {
        goto block_28;
    }
    if ((M2C_FIELD(temp_s0, u16 *, 0x13E) + 2) >= (s32) M2C_FIELD(temp_s0, u16 *, 0x110)) {
        goto block_28;
    }
    M2C_FIELD(temp_s0, u8 *, 0x112) = 0U;
block_28:
    var_a0_3 = var_s2 << 0x10;
    if (M2C_FIELD(temp_s0, s8 *, 0x10C) < 0) {
        goto block_50;
    }
    if ((u16) M2C_FIELD(temp_s0, u16 *, 0x110) < 3U) {
        goto block_31;
    }
    M2C_FIELD(temp_s0, u8 *, 0x112) = 0U;
    goto block_50;
block_31:
    goto block_49;
block_33:
    temp_v1_4 = M2C_FIELD(temp_s0, u8 *, 0x140);
    if (temp_v1_4 == 0) {
        goto block_41;
    }
    temp_v1_5 = M2C_FIELD(temp_s0, s8 *, 0x141);
    var_a0_3 = var_s2 << 0x10;
    if (temp_v1_5 != M2C_FIELD(temp_s0, s8 *, 0x10C)) {
        goto block_50;
    }
    if ((s8) M2C_FIELD(temp_s0, u8 *, 0x10D) != temp_v1_5) {
        goto block_37;
    }
    M2C_FIELD(temp_s0, u8 *, 0x140) = 0U;
    goto block_50;
block_37:
    goto block_49;
block_39:
    M2C_FIELD(temp_s0, u8 *, 0x112) = 1U;
    M2C_FIELD(temp_s0, s8 *, 0x113) = var_a2;
    M2C_FIELD(temp_s0, s8 *, 0x13D) = (s8) (u8) M2C_FIELD(temp_s0, s8 *, 0x10C);
    M2C_FIELD(temp_s0, u16 *, 0x13E) = (u16) M2C_FIELD(temp_s0, u16 *, 0x10E);
    goto block_49;
block_40:
    M2C_FIELD(temp_s0, u8 *, 0x140) = 1U;
    M2C_FIELD(temp_s0, s8 *, 0x141) = (s8) M2C_FIELD((var_a1 + gTrackSlots), u8 *, 4);
    M2C_FIELD(temp_s0, u16 *, 0x142) = (u16) M2C_FIELD((var_a1 + gTrackSlots), u16 *, 6);
    goto block_49;
block_41:
    var_a2 = 0;
    if ((s32) temp_v1_4 >= (s32) trackSlotCount) {
        goto block_49;
    }
    var_v0_2 = 0 << 0x18;
loop_43:
    temp_a0_2 = var_v0_2 >> 0x18;
    var_a1 = (M2C_UNK *) (temp_a0_2 * 0x10);
    temp_v1_6 = var_a1 + gTrackSlots;
    if ((M2C_FIELD(temp_v1_6, s32 *, 0) & 0xFF00FFFF) != ((s32) M2C_FIELD(temp_s0, s8 *, 0x10C) & 0xFF00FFFF)) {
        goto block_45;
    }
    goto block_39;
block_45:
    var_v0_3 = var_a2 + 1;
    if (M2C_FIELD(temp_v1_6, u16 *, 0xA) != (M2C_FIELD(temp_s0, u16 *, 0x10E) + 3)) {
        goto block_48;
    }
    var_v0_3 = var_a2 + 1;
    if (M2C_FIELD(temp_s0, s8 *, 0x10C) == temp_a0_2) {
        goto block_40;
    }
block_48:
    var_a2 = var_v0_3;
    var_v0_2 = var_a2 << 0x18;
    if (var_v0_3 < (s32) trackSlotCount) {
        goto loop_43;
    }
block_49:
    var_a0_3 = var_s2 << 0x10;
block_50:
    func_8009B1A4(var_a0_3 >> 0x10, (s16) var_a1, var_a2);
    var_v0_4 = var_s2 + 1;
    if (var_fs1 > 40000.0f) {
        goto block_78;
    }
    if (sp40 < 0) {
        goto block_53;
    }
    resolveTrackPosition(sp40, sp44, &sp40, &sp44, 0U);
block_53:
    temp_a0_3 = M2C_FIELD(temp_s1, s16 *, 0x84E);
    var_v0_4 = var_s2 + 1;
    if (sp44 < *(&gTrackStartTable + (temp_a0_3 * 0x50))) {
        goto block_78;
    }
    temp_v1_7 = M2C_FIELD(temp_s1, s16 *, 0x850);
    if (temp_v1_7 >= temp_a0_3) {
        goto block_56;
    }
    var_v0_5 = sp44 < (s32) gTrackPointCount;
    goto block_57;
block_56:
    var_v0_5 = sp44 < *(&gTrackStartTable + (temp_v1_7 * 0x50));
block_57:
    var_v0_4 = var_s2 + 1;
    if (var_v0_5 == 0) {
        goto block_78;
    }
    if (M2C_FIELD(temp_s0, s8 *, 0x10C) < 0) {
        goto block_60;
    }
    var_fs0 = 0.0f;
    M2C_FIELD(temp_s0, f32 *, 0x144) = 0.0f;
    goto block_61;
block_60:
    getNextTrackEntry(-1, sp44, NULL, &sp48);
    temp_a1_2 = (sp48 * 6) + gRawTrackPoints;
    temp_a0_4 = (sp44 * 6) + gRawTrackPoints;
    sp20 = (f32) (M2C_FIELD(temp_a1_2, s16 *, 0) - M2C_FIELD(temp_a0_4, s16 *, 0));
    sp24 = (f32) (M2C_FIELD(temp_a1_2, s16 *, 2) - M2C_FIELD(temp_a0_4, s16 *, 2));
    sp24 = 0.0f;
    sp28 = (f32) (M2C_FIELD(temp_a1_2, s16 *, 4) - M2C_FIELD(temp_a0_4, s16 *, 4));
    normalizeVec3Dir(&sp20);
    temp_v0_3 = (sp44 * 6) + gRawTrackPoints;
    temp_ft0_2 = M2C_FIELD(temp_s1, f32 *, 0x248) - (f32) M2C_FIELD(temp_v0_3, s16 *, 0);
    sp30 = temp_ft0_2;
    sp34 = M2C_FIELD(temp_s1, f32 *, 0x24C) - (f32) M2C_FIELD(temp_v0_3, s16 *, 2);
    temp_fv1_2 = M2C_FIELD(temp_s1, f32 *, 0x250) - (f32) M2C_FIELD(temp_v0_3, s16 *, 4);
    sp38 = temp_fv1_2;
    var_fs0 = (temp_ft0_2 * sp20) + (temp_fv1_2 * sp28);
    M2C_FIELD(temp_s0, f32 *, 0x144) = 0.0f;
block_61:
    temp_v0_4 = M2C_FIELD(temp_s1, s8 *, 0x84D);
    if (temp_v0_4 <= 0) {
        goto block_72;
    }
    M2C_FIELD(temp_s0, f32 *, 0x144) = (f32) (gTrackLengthBeforeMarker + ((f32) (temp_v0_4 - 1) * gTrackLengthTail) + M2C_FIELD(temp_s0, f32 *, 0x144));
    temp_v0_5 = M2C_FIELD(temp_s1, s16 *, 0x84E);
    var_v1 = gTrackMarkerSegment;
    var_a1_2 = temp_v0_5;
    var_v0_6 = var_a1_2 << 0x10;
    if (temp_v0_5 >= var_v1) {
        goto block_64;
    }
    var_a1_2 = (s16) gTrackSegmentCount;
    var_v1 = gTrackMarkerSegment;
    var_v0_6 = var_a1_2 << 0x10;
block_64:
    temp_a0_5 = var_v0_6 >> 0x10;
    if (var_v1 >= temp_a0_5) {
        goto block_67;
    }
    var_a0_4 = var_v1 * 0x50;
loop_66:
    temp_fv0_2 = M2C_FIELD(temp_s0, f32 *, 0x144) + *(&D_8016A190 + var_a0_4);
    var_a0_4 += 0x50;
    var_v1 += 1;
    M2C_FIELD(temp_s0, f32 *, 0x144) = temp_fv0_2;
    if (var_v1 < temp_a0_5) {
        goto loop_66;
    }
block_67:
    temp_a0_6 = M2C_FIELD(temp_s1, s16 *, 0x84E);
    if (var_a1_2 == temp_a0_6) {
        goto block_75;
    }
    var_v1_2 = gTrackFirstSegment;
    if (var_v1_2 >= temp_a0_6) {
        goto block_75;
    }
    var_a0_5 = var_v1_2 * 0x50;
loop_70:
    M2C_FIELD(temp_s0, f32 *, 0x144) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x144) + *(&D_8016A190 + var_a0_5));
    var_v1_2 += 1;
    var_a0_5 += 0x50;
    if (var_v1_2 < M2C_FIELD(temp_s1, s16 *, 0x84E)) {
        goto loop_70;
    }
    goto block_75;
block_72:
    var_v1_3 = 0;
    if (M2C_FIELD(temp_s1, s16 *, 0x84E) <= 0) {
        goto block_76;
    }
    var_a0_6 = 0;
loop_74:
    M2C_FIELD(temp_s0, f32 *, 0x144) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x144) + *(&D_8016A190 + var_a0_6));
    var_v1_3 += 1;
    var_a0_6 += 0x50;
    if (var_v1_3 < M2C_FIELD(temp_s1, s16 *, 0x84E)) {
        goto loop_74;
    }
block_75:
block_76:
    M2C_FIELD(temp_s0, f32 *, 0x144) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x144) + getTrackDistance((s32) *(&gTrackStartTable + (M2C_FIELD(temp_s1, s16 *, 0x84E) * 0x50)), sp44) + var_fs0);
block_77:
    var_v0_4 = var_s2 + 1;
block_78:
    var_s2 = var_v0_4;
    var_a0 = var_s2 << 0x10;
    if (var_v0_4 < gSceneSlotCount) {
        goto loop_2;
    }
block_79:
    return;
}
