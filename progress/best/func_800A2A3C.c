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

void buildSegmentLinks(s16); /* matched callee */
void computeVertexBounds(void); /* matched callee */
void updateTrackSlots(void); /* matched callee */
s32 func_800A2504();
extern char D_800EC8FC[];
extern char D_800EC908[];
extern char D_800EC90C[];
extern char D_800F8E00[];
extern char D_8012B7A8[];
extern void *D_801410D4;
extern void *D_801410E4;
extern char D_80141DE0[];
extern s32 gBoundsVertCount;
extern void *gBoundsVerts;
extern void *gRawTrackPoints;
extern s32 gTrackPathHeaders;
extern s32 gTrackPaths;
extern s32 gTrackPointCount;
extern void *gTrackSlots;
extern u8 trackSlotCount;

void func_800A2A3C(void) {
    s16 temp_v0;
    s16 temp_v0_3;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s16 temp_v0_8;
    s16 temp_v1;
    s16 var_a2;
    s16 var_a2_2;
    s16 var_a2_3;
    s16 var_a2_4;
    s16 var_t2;
    s16 var_t2_2;
    s16 var_v0;
    s16 var_v0_2;
    s16 var_v0_4;
    s16 var_v0_5;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_v1_2;
    s32 temp_v1_4;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_2;
    u16 temp_v1_3;
    u16 temp_v1_5;
    void *temp_t1;
    void *temp_t1_2;
    void *temp_t1_3;
    void *temp_t1_4;
    void *temp_t1_5;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v0_7;
    void *var_t1;

    M2C_FIELD(&gTrackPointCount, u16 *, 0) = M2C_UNALIGNED32(M2C_FIELD(D_801410E4, s32 *, 0x32C));
    M2C_FIELD(&gTrackPointCount, s32 *, 4) = M2C_UNALIGNED32(M2C_FIELD(D_801410E4, s32 *, 0x330));
    M2C_FIELD(&gTrackPointCount, u8 *, 8) = M2C_UNALIGNED32(M2C_FIELD(D_801410E4, s32 *, 0x334));
    M2C_FIELD(&gTrackPointCount, s32 *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(D_801410E4, s32 *, 0x338));
    temp_t1 = D_801410E4 + 0x33C;
    D_801410D4 = temp_t1;
    temp_t1_2 = temp_t1 + (trackSlotCount * 0x10);
    if (trackSlotCount != 0) {
        var_v0 = 1;
        do {
            var_v0 += 1;
        } while (var_v0 < (s32) M2C_FIELD(&gTrackPointCount, u8 *, 8));
    }
    M2C_FIELD(&gBoundsVertCount, s8 *, 0) = (s8) M2C_FIELD(temp_t1_2, s8 *, 0);
    M2C_FIELD(&gBoundsVertCount, s8 *, 1) = (s8) M2C_FIELD(temp_t1_2, s8 *, 1);
    temp_t1_3 = temp_t1_2 + 2;
    var_a2 = 0;
    gBoundsVerts = temp_t1_3;
    var_t1 = temp_t1_3 + (M2C_FIELD(&gTrackPointCount, u16 *, 0) * 6);
    if ((u16) M2C_FIELD(&gBoundsVertCount, s8 *, 0) != 0) {
        do {
            var_v0_2 = 1;
loop_6:
            var_v0_2 += 1;
            if (var_v0_2 < 3) {
                goto loop_6;
            }
            temp_v0 = var_a2 + 1;
            var_a2 = temp_v0;
        } while (temp_v0 < (s32) (u16) M2C_FIELD(&gBoundsVertCount, s8 *, 0));
    }
    gRawTrackPoints = gBoundsVerts;
    if (trackSlotCount != 0) {
        gTrackSlots = D_801410D4;
    } else {
        D_801410D4 = NULL;
        gTrackSlots = NULL;
    }
    var_a2_2 = 0;
    if (trackSlotCount != 0) {
        var_v0_3 = 0 << 0x10;
        do {
            temp_v0_2 = (var_v0_3 >> 0xC) + D_801410D4;
            temp_v1 = var_a2_2 + 1;
            var_a2_2 = temp_v1;
            M2C_FIELD(temp_v0_2, s32 **, 0xC) = var_t1;
            var_t1 += M2C_FIELD(temp_v0_2, u16 *, 0xA) * 6;
            var_v0_3 = var_a2_2 << 0x10;
        } while (temp_v1 < (s32) trackSlotCount);
    }
    var_t2 = 0;
    var_v1 = 0 << 0x10;
    do {
        temp_v1_2 = var_v1 >> 0x10;
        temp_a1 = temp_v1_2 * 8;
        temp_v0_4 = temp_a1 + &gTrackPathHeaders;
        M2C_FIELD(temp_v0_4, s32 *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_t1, s32 *, 0));
        M2C_FIELD(temp_v0_4, s32 *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_t1, s32 *, 4));
        temp_t1_4 = var_t1 + 8;
        *(s32 *)((temp_v1_2 * 2) + D_800EC8FC) = *(&gTrackPathHeaders + temp_a1);
        *(s32 *)((temp_v1_2 * 4) + D_80141DE0) = temp_t1_4;
        temp_v1_3 = *(&gTrackPathHeaders + temp_a1);
        *(&gTrackPaths + temp_a1) = temp_t1_4;
        var_t1 = temp_t1_4 + (temp_v1_3 * 8);
        var_a2_3 = 0;
        if ((s32) temp_v1_3 > 0) {
            do {
                var_v0_4 = 1;
loop_18:
                var_v0_4 += 1;
                if (var_v0_4 < 3) {
                    goto loop_18;
                }
                temp_v0_5 = var_a2_3 + 1;
                var_a2_3 = temp_v0_5;
            } while (temp_v0_5 < (s32) temp_v1_3);
        }
        temp_v0_3 = var_t2 + 1;
        var_t2 = temp_v0_3;
        var_v1 = var_t2 << 0x10;
    } while (temp_v0_3 < 4);
    var_t2_2 = 0;
    var_v1_2 = 0 << 0x10;
    do {
        temp_v1_4 = var_v1_2 >> 0x10;
        temp_a1_2 = temp_v1_4 * 8;
        temp_v0_7 = temp_a1_2 + D_800EC908;
        M2C_FIELD(temp_v0_7, s32 *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_t1, s32 *, 0));
        M2C_FIELD(temp_v0_7, s32 *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_t1, s32 *, 4));
        temp_t1_5 = var_t1 + 8;
        *(s32 *)((temp_v1_4 * 2) + D_800F8E00) = *(D_800EC908 + temp_a1_2);
        *(s32 *)((temp_v1_4 * 4) + D_8012B7A8) = temp_t1_5;
        temp_v1_5 = *(D_800EC908 + temp_a1_2);
        *(D_800EC90C + temp_a1_2) = temp_t1_5;
        var_t1 = temp_t1_5 + (temp_v1_5 * 6);
        var_a2_4 = 0;
        if ((s32) temp_v1_5 > 0) {
            do {
                var_v0_5 = 1;
loop_25:
                var_v0_5 += 1;
                if (var_v0_5 < 3) {
                    goto loop_25;
                }
                temp_v0_8 = var_a2_4 + 1;
                var_a2_4 = temp_v0_8;
            } while (temp_v0_8 < (s32) temp_v1_5);
        }
        temp_v0_6 = var_t2_2 + 1;
        var_t2_2 = temp_v0_6;
        var_v1_2 = var_t2_2 << 0x10;
    } while (temp_v0_6 < 2);
    buildSegmentLinks(-1);
    updateTrackSlots();
    computeVertexBounds();
    func_800A2504();
}
