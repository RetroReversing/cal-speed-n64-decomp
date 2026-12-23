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

void initWindowFlagMask(void *); /* matched callee */
void markSaveRange(s32, s32); /* matched callee */
void resetTextBuffer(void *, u32); /* matched callee */
u8 * copyString(u8 *, u8 *); /* matched callee */
void resetGameFlags(void); /* matched callee */
M2C_UNK sprintfFormat(u8 *, M2C_UNK *, s32);        /* extern */
M2C_UNK resetWindowRecords(M2C_UNK *);                   /* extern */
M2C_UNK func_800821E4();                            /* extern */
M2C_UNK generateDefaultRecords();                            /* extern */
M2C_UNK initSlotFlags(M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK gColorLookupTable;
extern M2C_UNK D_800D73D8;
extern s16 gAnimGroupCount;
extern s8 D_800EC8A0;
extern M2C_UNK gDefaultPresets;
extern s16 playerCount;
extern M2C_UNK gPendingSaveRecs;
extern s32 D_80142738;
extern s8 D_8014B7A0;
extern s8 D_8014B7A1;
extern s8 D_8014B7A2;
extern s8 D_8014B7A3;
extern s8 D_8014B7A4;
extern s8 D_8014B7A5;
extern s8 D_8014B7A6;
extern s8 D_8014B7A7;
extern s8 D_8014B7A8;
extern s8 D_8014B7A9;
extern s8 D_8014B7AA;
extern s8 D_8014B7AB;
extern s8 D_8014B7AC;
extern s8 D_8014B7AD;
extern s8 D_8014B7AE;
extern s8 D_8014B7AF;
extern s16 gDisplayMode;
extern M2C_UNK gResetPresets;
extern s8 D_8014FE15;
extern s8 D_8014FE16;
extern s8 D_8014FE17;
extern s8 D_8014FE18;
extern s8 D_8014FE19;
extern s8 gMenuResetPending;
extern M2C_UNK gPendingSaveRecData;
extern M2C_UNK D_80168F82;
extern M2C_UNK D_80168F84;
extern s16 gPendingSaveSlots;

void func_80094D00(void) {
    u8 sp10;
    void *sp24;
    s32 sp2C;
    M2C_UNK *var_s4;
    s16 *var_s5;
    s32 var_fp;
    s32 var_s1;
    s32 var_s3;
    s32 var_s3_2;
    u32 var_s2;
    u8 *var_s6;
    void *temp_s0;
    void *temp_s0_2;
    void *var_s7;

    func_800821E4();
    var_s3 = 0;
    M2C_FIELD(&gResetPresets, s8 *, 0) = 0;
    D_8014FE15 = 1;
    D_8014FE16 = 0xA;
    D_8014FE17 = 7;
    D_8014FE18 = 8;
    D_8014FE19 = 2;
    do {
        M2C_FIELD(((M2C_UNK *)((u8 *)&gDefaultPresets + var_s3 * 6)), M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(&gResetPresets, s8 *, 0));
        M2C_FIELD(((M2C_UNK *)((u8 *)&gDefaultPresets + var_s3 * 6)), s8 *, 4) = (s8) M2C_FIELD(&gResetPresets, s8 *, 4);
        M2C_FIELD(((M2C_UNK *)((u8 *)&gDefaultPresets + var_s3 * 6)), s8 *, 5) = (s8) M2C_FIELD(&gResetPresets, s8 *, 5);
        var_s3 += 1;
    } while (var_s3 < 4);
    var_s3_2 = 0;
    resetGameFlags();
    gMenuResetPending = 0;
    gAnimGroupCount = 1;
    playerCount = 1;
    var_s1 = 0;
    generateDefaultRecords();
    var_s4 = &gPendingSaveRecData;
    var_fp = 0;
    sp24 = &gPendingSaveRecData + 2 + 0xA;
    var_s7 = &gPendingSaveRecData + 2 + 0x10;
    var_s6 = &gPendingSaveRecData + 2;
    var_s5 = &gPendingSaveSlots;
    sp2C = 0;
    D_8014B7A0 = 0;
    D_8014B7A1 = 0;
    D_8014B7A2 = 0;
    D_8014B7A3 = 0;
    D_8014B7A4 = 0;
    D_8014B7A5 = 0;
    D_8014B7A6 = 0;
    D_8014B7A7 = 1;
    D_8014B7A8 = 0;
    D_8014B7A9 = 0;
    D_8014B7AA = 0;
    D_8014B7AB = 0;
    D_8014B7AC = 1;
    D_8014B7AD = 1;
    D_8014B7AE = 1;
    D_8014B7AF = 1;
    do {
        *var_s5 = -1;
        *(&gPendingSaveRecs + var_fp) = 0;
        sprintfFormat(&sp10, &D_800D73D8, var_s3_2 + 1);
        copyString(var_s6, &sp10);
        temp_s0 = var_s1 + ((&gPendingSaveRecData + 2) - 1);
        *(&gPendingSaveRecData + 1 + var_s1) = *(&gPendingSaveRecData + 1 + var_s1) | 1;
        var_s2 = 0;
        markSaveRange((s32) temp_s0, 1);
        *(&gPendingSaveRecData + 1 + var_s1) = *(&gPendingSaveRecData + 1 + var_s1) & 0xFD;
        markSaveRange((s32) temp_s0, 1);
        temp_s0_2 = var_s1 + (&gPendingSaveRecData + 2 + 0x12);
        *(&D_80168F84 + var_s1) = *(&D_80168F84 + var_s1) & ~0x1F;
        markSaveRange((s32) temp_s0_2, 4);
        *(&D_80168F84 + var_s1) = (*(&D_80168F84 + var_s1) & 0xFFEFFFFF) | 0x100000;
        markSaveRange((s32) temp_s0_2, 4);
        *(&D_80168F82 + var_s1) = *(&D_80168F82 + var_s1) & 0xF0;
        markSaveRange((s32) var_s7, 1);
loop_4:
        resetTextBuffer(var_s1 + &gPendingSaveRecData, var_s2);
        var_s2 += 1;
        if ((s32) var_s2 < 5) {
            goto loop_4;
        }
        M2C_FIELD(sp24, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(&gResetPresets, s8 *, 0));
        M2C_FIELD(sp24, s8 *, 4) = (s8) M2C_FIELD(&gResetPresets, s8 *, 4);
        M2C_FIELD(sp24, s8 *, 5) = (s8) M2C_FIELD(&gResetPresets, s8 *, 5);
        initWindowFlagMask(var_s4);
        resetWindowRecords(var_s4);
        var_s1 += 0x5DC;
        var_fp += 2;
        var_s7 += 0x5DC;
        var_s6 += 0x5DC;
        *(&gColorLookupTable + sp2C) = var_s4;
        var_s5 += 1;
        var_s3_2 += 1;
        sp24 += 0x5DC;
        var_s4 += 375;
        sp2C += 0x30;
    } while (var_s3_2 < 2);
    initSlotFlags(0, -1);
    gDisplayMode = -1;
    D_800EC8A0 = 0;
    D_80142738 = 3;
}
