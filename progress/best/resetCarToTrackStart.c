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

void updateCarState();
s32 copyRacerLookupValue();
s32 setRacerTargetFromPoint();
s32 setRacerRowFlags();
s16 getNextTrackSegment();
s32 buildTrackPointMatrix();
extern char D_800D8630[];
extern char D_800D8634[];
extern char D_800D8638[];
extern char D_800D86F0[];
extern char D_800E4E80[];
extern f32 gGameTime;
extern s8 gColorIndex;
extern s32 gRawTrackPoints;
extern s32 gTrackSlots[];
extern s16 gLatchedSlotId;
extern u8 gSplitTimingOff;
extern char gSlotKindTable[];
extern char gRacerRecords[];
extern char gTrackPaths[];
extern s16 gTrackSegmentCount;
extern char gTrackStartTable[];
extern char gPathIndexTable[];
extern s32 gPlayMode;

void resetCarToTrackStart(void *arg0, s32 arg1) {
    f32 sp14;
    f32 sp18;
    f32 *temp_v0;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_fv1;
    s16 temp_a0;
    s16 temp_v0_2;
    s16 var_v1;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_3;
    s32 var_a1;
    s32 var_v0;
    s8 temp_v0_3;
    s32 temp_v1_2;
    void *temp_s1;
    void *var_a0_2;
    void *var_v1_2;

    temp_a0 = M2C_FIELD(arg0, s16 *, 0x83A);
    temp_s1 = (temp_a0 * 0x2C8) + gRacerRecords;
    if (((*(gSlotKindTable + (temp_a0 * 7)) ^ 8) == 0) && ((temp_v0 = (M2C_FIELD(arg0, s16 *, 0x838) * 4) + D_800E4E80, temp_ft0 = *temp_v0, ((temp_ft0 + 8.0f) < gGameTime)) || (gGameTime < temp_ft0))) {
        *temp_v0 = gGameTime;
    }
    if (gSplitTimingOff != 0) {
        temp_v1 = gLatchedSlotId * 6;
        M2C_FIELD(arg0, f32 *, 0x6C0) = *(f32 *)(s32 *)(temp_v1 + gRawTrackPoints);
        M2C_FIELD(arg0, f32 *, 0x6C4) = (f32) M2C_FIELD((temp_v1 + gRawTrackPoints), s16 *, 2);
        M2C_FIELD(arg0, f32 *, 0x6C8) = (f32) M2C_FIELD((temp_v1 + gRawTrackPoints), s16 *, 4);
        buildTrackPointMatrix(-1, gLatchedSlotId, (char *)arg0 + 0x6CC);
        var_v1 = gTrackSegmentCount - 1;
        if (var_v1 >= 0) {
            var_a0 = var_v1 * 0x50;
            while (1) {
                if (gLatchedSlotId >= *(s32 *)(gTrackStartTable + var_a0)) {
                    M2C_FIELD(arg0, s16 *, 0x84E) = var_v1;
                    M2C_FIELD(arg0, s16 *, 0x850) = getNextTrackSegment(var_v1, gLatchedSlotId);
                    break;
                }
                var_v1 -= 1;
                var_a0 -= 0x50;
                if (var_v1 < 0) {
                    break;
                }
            }
        }
        setRacerTargetFromPoint(arg0, -1, gLatchedSlotId);
        temp_v0_2 = M2C_FIELD(temp_s1, s16 *, 0x2A8);
        var_a1 = 0;
        var_a0_2 = arg0;
        var_v1_2 = arg0;
        M2C_FIELD(arg0, f32 *, 0x3C) = (f32) ((f32) M2C_FIELD(((*(s32 *)((temp_v0_2 * 2) + gPathIndexTable + (M2C_FIELD(arg0, s16 *, 0x84E) * 0x50)) * 8) + *(gTrackPaths + (temp_v0_2 * 8))), u8 *, 6) * 1.4666667f);
        do {
            var_fv1 = M2C_FIELD(arg0, f32 *, 0x3C);
            M2C_FIELD(var_a0_2, f32 *, 0x90) = var_fv1;
            if (gPlayMode != 0) {
                var_fv1 /= M2C_FIELD(var_v1_2, f32 *, 0x488);
            }
            M2C_FIELD(var_v1_2, f32 *, 0x4D0) = var_fv1;
            var_v1_2 += 0x5C;
            var_a1 += 1;
            var_a0_2 += 0xC;
        } while (var_a1 < 4);
    } else {
        if (arg1 & 0xFF) {
            M2C_FIELD(arg0, f32 *, 0x6C0) = *(f32 *)((*(s32 *)(gTrackStartTable + (M2C_FIELD(arg0, s16 *, 0x84E) * 0x50)) * 6) + gRawTrackPoints);
            M2C_FIELD(arg0, f32 *, 0x6C4) = (f32) M2C_FIELD(((*(s32 *)(gTrackStartTable + (M2C_FIELD(arg0, s16 *, 0x84E) * 0x50)) * 6) + gRawTrackPoints), s16 *, 2);
            M2C_FIELD(arg0, f32 *, 0x6C8) = (f32) M2C_FIELD(((*(s32 *)(gTrackStartTable + (M2C_FIELD(arg0, s16 *, 0x84E) * 0x50)) * 6) + gRawTrackPoints), s16 *, 4);
            buildTrackPointMatrix(-1, *(s32 *)(gTrackStartTable + (M2C_FIELD(arg0, s16 *, 0x84E) * 0x50)), (char *)arg0 + 0x6CC);
            temp_v1_2 = *(s32 *)(gTrackStartTable + (M2C_FIELD(arg0, s16 *, 0x84E) * 0x50));
            M2C_FIELD(temp_s1, s8 *, 0x10C) = -1;
            M2C_FIELD(temp_s1, s8 *, 0x10D) = -1;
            M2C_FIELD(temp_s1, s8 *, 0x112) = 0;
            M2C_FIELD(temp_s1, s8 *, 0x140) = 0;
            M2C_FIELD(temp_s1, u16 *, 0x10E) = (u16) (temp_v1_2 + 1);
            M2C_FIELD(temp_s1, u16 *, 0x110) = temp_v1_2;
        } else {
            temp_v0_3 = M2C_FIELD(temp_s1, s8 *, 0x10C);
            if (temp_v0_3 < 0) {
                M2C_FIELD(arg0, f32 *, 0x6C0) = *(f32 *)((M2C_FIELD(temp_s1, u16 *, 0x10E) * 6) + gRawTrackPoints);
                M2C_FIELD(arg0, f32 *, 0x6C4) = (f32) M2C_FIELD(((M2C_FIELD(temp_s1, u16 *, 0x10E) * 6) + gRawTrackPoints), s16 *, 2);
                var_a0_3 = gRawTrackPoints;
                var_v0 = M2C_FIELD(temp_s1, u16 *, 0x10E) * 2;
            } else {
                M2C_FIELD(arg0, f32 *, 0x6C0) = *(f32 *)(s32 *)((M2C_FIELD(temp_s1, u16 *, 0x10E) * 6) + M2C_FIELD(((temp_v0_3 * 0x10) + gTrackSlots[0]), s32 *, 0xC));
                M2C_FIELD(arg0, f32 *, 0x6C4) = (f32) M2C_FIELD(((M2C_FIELD(temp_s1, u16 *, 0x10E) * 6) + M2C_FIELD(((M2C_FIELD(temp_s1, s8 *, 0x10C) * 0x10) + gTrackSlots[0]), s32 *, 0xC)), s16 *, 2);
                var_a0_3 = M2C_FIELD(((M2C_FIELD(temp_s1, s8 *, 0x10C) * 0x10) + gTrackSlots[0]), s32 *, 0xC);
                var_v0 = M2C_FIELD(temp_s1, u16 *, 0x10E) * 2;
            }
            M2C_FIELD(arg0, f32 *, 0x6C8) = (f32) M2C_FIELD((((var_v0 + M2C_FIELD(temp_s1, u16 *, 0x10E)) * 2) + var_a0_3), s16 *, 4);
            buildTrackPointMatrix(M2C_FIELD(temp_s1, s8 *, 0x10C), (s16) M2C_FIELD(temp_s1, u16 *, 0x10E), (char *)arg0 + 0x6CC);
        }
        copyRacerLookupValue(M2C_FIELD(arg0, s16 *, 0x83A));
    }
    temp_fv1 = *(f32 *)(D_800D8630 + (M2C_FIELD(arg0, s16 *, 0x6BC) * 0xC)) + *(f32 *)(D_800D86F0 + (gColorIndex * 4));
    temp_fv0 = *(f32 *)(D_800D8634 + (M2C_FIELD(arg0, s16 *, 0x6BC) * 0xC));
    sp14 = temp_fv0;
    temp_fv0_2 = *(f32 *)(D_800D8638 + (M2C_FIELD(arg0, s16 *, 0x6BC) * 0xC));
    sp18 = temp_fv0_2;
    M2C_FIELD(arg0, f32 *, 0x6F0) = temp_fv1;
    M2C_FIELD(arg0, f32 *, 0x6F4) = temp_fv0;
    M2C_FIELD(arg0, f32 *, 0x6F8) = temp_fv0_2;
    updateCarState(arg0, temp_fv1);
    setRacerRowFlags(temp_a0);
}
