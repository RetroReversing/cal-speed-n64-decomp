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

f32 sqrtf(f32);                             /* extern */
M2C_UNK restartVoice(s32);                         /* extern */
M2C_UNK resetRacerRecord(s8 *, s8 *);                  /* extern */
s16 getNextTrackSegment(M2C_UNK);                         /* extern */
M2C_UNK resetSlotEntries(s8 *);                        /* extern */
extern M2C_UNK D_8007D284;
extern M2C_UNK D_800D60E0;
extern s32 gRacerModelTables;
extern u16 gSlotBatchSet;
extern u8 D_800F93D3;
extern M2C_UNK gRacerStates;
extern s16 D_8012BC1C;
typedef struct { u16 f0; u8 pad[2226]; } Slot_8012C018;
extern Slot_8012C018 gSceneSlots[];
extern u16 gKind2SlotCount;
extern M2C_UNK gVoiceStates;
extern s16 playerCount;
extern u16 gEmptySlotCount;
extern s16 gEmptySlotCursor;
extern u8 gSplitTimingOff;
extern M2C_UNK D_8014FD79;
extern M2C_UNK D_8014FD7A;
extern M2C_UNK D_8014FD7B;
extern M2C_UNK D_8014FD7C;
extern M2C_UNK D_8014FD7D;
extern M2C_UNK gSlotKindTable;
extern M2C_UNK gRacerRecords;
extern u16 gRacerSlotCount;
extern s16 gSlotBatchStep;
extern u8 gSceneSlotCount;
extern s8 D_8016D924;
extern u8 func_800954D0;

void func_8009EB44(void) {
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fv0;
    f32 var_fv0_2;
    s16 var_s3;
    s16 var_s3_2;
    s32 temp_s1;
    s32 var_a1;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_2;
    s8 *temp_s0;
    s8 *temp_s2;
    s8 *var_v1;
    s8 *var_v1_2;
    s8 temp_a0;
    s8 var_v1_3;
    u32 temp_v0;
    u8 *temp_v0_2;
    u8 temp_v0_4;
    void *temp_v0_3;
    void *var_v1_4;

    gSceneSlotCount = 0;
    var_s3 = 0;
    if ((gRacerSlotCount << 0x10) > 0) {
        
        var_s4 = 0;
        var_s6 = 0;
        var_s5 = 0;
        do {
            temp_s2 = var_s6 + &gRacerRecords;
            temp_s0 = var_s5 + &gRacerStates;
            var_v1 = temp_s0;
loop_3:
            *var_v1 = 0;
            var_v1 += 1;
            if ((u32) var_v1 < (u32) (temp_s0 + 0x8B4)) {
                goto loop_3;
            }
            var_v1_2 = temp_s2;
loop_5:
            *var_v1_2 = 0;
            var_v1_2 += 1;
            if ((u32) var_v1_2 < (u32) (temp_s2 + 0x2C8)) {
                goto loop_5;
            }
            M2C_FIELD(temp_s0, s32 *, 0) = (s32) gRacerModelTables;
            M2C_FIELD(temp_s0, s16 *, 0x83E) = (s16) (*(&gSlotKindTable + var_s4) == 0);
            M2C_FIELD(temp_s2, s8 *, 0x2B9) = -1;
            M2C_FIELD(temp_s2, s8 *, 0x2BB) = 1;
            M2C_FIELD(temp_s2, s8 *, 0x2BA) = 1;
            var_v0 = var_s3 - 8;
            if (*(&gSlotKindTable + var_s4) != 8) {
                var_v0 = ~(var_s3 - playerCount);
            }
            M2C_FIELD(temp_s2, f32 *, 0x144) = (f32) var_v0;
            M2C_FIELD(temp_s0, s16 *, 0x854) = 0;
            M2C_FIELD(temp_s0, f32 *, 0x858) = 1.0f;
            M2C_FIELD(temp_s0, f32 *, 0x8AC) = 1.0f;
            M2C_FIELD(temp_s2, f32 *, 0x148) = -100.0f;
            M2C_FIELD(temp_s0, f32 *, 0x454) = 1.0f;
            resetSlotEntries((var_s7 = 0, temp_s2));
            temp_v0 = (u8) *(&D_8014FD7D + var_s4) >> 7;
            M2C_FIELD(temp_s0, s16 *, 0x83C) = (s16) temp_v0;
            if (temp_v0 != 0) {
                temp_a0 = (s8) gSceneSlotCount;
                gSceneSlotCount += 1;
                gSceneSlots[temp_a0].f0 = var_s3;
                M2C_FIELD(temp_s2, s8 *, 0x2B8) = (s8) var_s3;
                M2C_FIELD(temp_s2, u8 *, 0x101) = (u8) *(&D_8014FD7C + var_s4);
                var_v1_3 = 2;
                if ((u8) *(&gSlotKindTable + var_s4) < 8U) {
                    var_v1_3 = 1;
                }
                M2C_FIELD(temp_s0, s8 *, 0x840) = var_v1_3;
                if (var_v1_3 == 2) {
                    M2C_FIELD(temp_s2, u8 **, 0x2C4) = &(&func_800954D0)[var_s7];
                }
                if (M2C_FIELD(temp_s0, s16 *, 0x83E) != 0) {
                    M2C_FIELD(temp_s0, u8 *, 0x842) = (u8) *(&D_8014FD79 + var_s4);
                    M2C_FIELD(temp_s0, u8 *, 0x843) = (u8) *(&D_8014FD7A + var_s4);
                    M2C_FIELD(temp_s0, u8 *, 0x844) = (u8) *(&D_8014FD7B + var_s4);
                    M2C_FIELD(temp_s0, s16 *, 0x43C) = 1;
                    M2C_FIELD(temp_s0, s8 *, 0x85C) = 1;
                    M2C_FIELD(temp_s0, u8 *, 0x841) = (u8) *(&D_8007D284 + M2C_FIELD(temp_s0, u8 *, 0x842));
                    M2C_FIELD(temp_s2, s8 *, 0x100) = 1;
                }
                temp_v0_2 = M2C_FIELD(temp_s2, u8 **, 0x2C4);
                if (temp_v0_2 != NULL) {
                    M2C_FIELD(temp_s0, u8 *, 0x842) = (u8) (M2C_FIELD(M2C_FIELD(temp_v0_2, M2C_UNK **, 0x1C), s32 *, 0x14) & 0x1F);
                    M2C_FIELD(temp_s0, u8 *, 0x843) = (u8) *(&D_8014FD7A + var_s4);
                    M2C_FIELD(temp_s0, u8 *, 0x844) = (u8) *(&D_8014FD7B + var_s4);
                    temp_s1 = M2C_FIELD(temp_s2, s8 *, 0x2B8) != func_800954D0;
                    *(s32 *)((temp_s1 * 2) + &gVoiceStates) = (s16) (s8) *(&D_8007D284 + M2C_FIELD(temp_s0, u8 *, 0x842));
                    if ((gSplitTimingOff == 0) || (var_v0_2 = temp_s1 * 2, (D_800F93D3 != 0))) {
                        restartVoice(temp_s1);
                        var_v0_2 = temp_s1 * 2;
                    }
                    M2C_FIELD(temp_s0, s8 *, 0x85C) = 1;
                    M2C_FIELD(temp_s0, u8 *, 0x841) = (u8) *(s32 *)(var_v0_2 + &gVoiceStates);
                    M2C_FIELD(temp_s0, s16 *, 0x43C) = (s16) M2C_FIELD(M2C_FIELD(temp_s2, u8 **, 0x2C4), u8 *, 0x18);
                    M2C_FIELD(temp_s2, s8 *, 0x100) = 1;
                }
                M2C_FIELD(temp_s0, s16 *, 0x83A) = var_s3;
                M2C_FIELD(temp_s0, s16 *, 0x84E) = 0;
                M2C_FIELD(temp_s0, s16 *, 0x850) = getNextTrackSegment(0);
                resetRacerRecord(temp_s0, temp_s2);
                if ((M2C_FIELD(temp_s2, u8 **, 0x2C4) == NULL) && (M2C_FIELD(temp_s0, s16 *, 0x83E) == 0)) {
                    temp_v0_3 = (M2C_FIELD(temp_s0, u8 *, 0x842) * 0x10) + &D_800D60E0;
                    temp_fv0 = M2C_FIELD(temp_v0_3, f32 *, 8);
                    M2C_FIELD(temp_s0, f32 *, 0x100) = temp_fv0;
                    M2C_FIELD(temp_s0, f32 *, 0xE8) = temp_fv0;
                    temp_fv0_2 = -M2C_FIELD(temp_v0_3, f32 *, 8);
                    M2C_FIELD(temp_s0, f32 *, 0x10C) = temp_fv0_2;
                    M2C_FIELD(temp_s0, f32 *, 0xF4) = temp_fv0_2;
                    temp_fv0_3 = M2C_FIELD(temp_v0_3, f32 *, 0xC);
                    M2C_FIELD(temp_s0, f32 *, 0xF8) = temp_fv0_3;
                    M2C_FIELD(temp_s0, f32 *, 0xEC) = temp_fv0_3;
                    temp_fv0_4 = M2C_FIELD(temp_v0_3, f32 *, 0xC);
                    M2C_FIELD(temp_s0, f32 *, 0x110) = temp_fv0_4;
                    M2C_FIELD(temp_s0, f32 *, 0x104) = temp_fv0_4;
                    temp_fv0_5 = M2C_FIELD(temp_v0_3, f32 *, 0);
                    M2C_FIELD(temp_s0, f32 *, 0xFC) = temp_fv0_5;
                    M2C_FIELD(temp_s0, f32 *, 0xF0) = temp_fv0_5;
                    temp_fv0_6 = -M2C_FIELD(temp_v0_3, f32 *, 4);
                    M2C_FIELD(temp_s0, f32 *, 0x114) = temp_fv0_6;
                    M2C_FIELD(temp_s0, f32 *, 0x108) = temp_fv0_6;
                    temp_fv1 = M2C_FIELD(temp_v0_3, f32 *, 0);
                    var_fv0 = M2C_FIELD(temp_v0_3, f32 *, 4);
                    if (var_fv0 < temp_fv1) {
                        var_fv0 = temp_fv1;
                    }
                    temp_fv1_2 = M2C_FIELD(temp_v0_3, f32 *, 8);
                    temp_fv0_7 = M2C_FIELD(temp_v0_3, f32 *, 0xC);
                    temp_fa0 = (var_fv0 * var_fv0) + (temp_fv1_2 * temp_fv1_2) + (temp_fv0_7 * temp_fv0_7);
                    var_fv0_2 = sqrtf(temp_fa0);
                    if (var_fv0_2 != var_fv0_2) {
                        var_fv0_2 = sqrtf(temp_fa0);
                    }
                    M2C_FIELD(temp_s0, f32 *, 0x6B0) = var_fv0_2;
                }
            }
            var_s7 += 0x30;
            var_s4 += 7;
            var_s6 += 0x2C8;
            var_s3 += 1;
            var_s5 += 0x8B4;
        } while (var_s3 < (s16) gRacerSlotCount);
    }
    var_s3_2 = (s16) gRacerSlotCount;
    if (var_s3_2 < 8) {
        var_a1 = var_s3_2 * 7;
        var_v1_4 = (var_s3_2 * 0x8B4) + &gRacerStates;
        do {
            temp_v0_4 = *(&gSlotKindTable + var_a1);
            var_a1 += 7;
            var_s3_2 += 1;
            M2C_FIELD(var_v1_4, s8 *, 0x840) = 0;
            M2C_FIELD(var_v1_4, s16 *, 0x83C) = 0;
            M2C_FIELD(var_v1_4, s16 *, 0x83E) = (s16) (temp_v0_4 == 0);
            var_v1_4 += 0x8B4;
        } while (var_s3_2 < 8);
    }
    if (gSplitTimingOff != 0) {
        D_8012BC1C = 1;
    }
    D_8016D924 = 0;
    gSlotBatchSet = gEmptySlotCount;
    if ((s16) gKind2SlotCount >= 2) {
        gSlotBatchSet = gEmptySlotCount + 9;
    }
    gSlotBatchStep = 0;
    gEmptySlotCursor = 0;
}
