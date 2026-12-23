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

void refreshActorDisplay(void *); /* matched callee */
extern s8 gPlayerSlotIdsA[];
extern M2C_UNK D_8007D426;
extern M2C_UNK gPlayerSlotIdsB;
extern M2C_UNK D_8007D466;
extern s32 D_800AAC68;
extern s32 D_800AAC6C;
extern s32 gPlayer1Character;
extern s32 gPlayer2Character;
extern M2C_UNK gPlayer1TintTable;
extern M2C_UNK gPlayer2TintTable;
extern M2C_UNK gTintPalette;

s32 func_800A8790(void *arg0) {
    s16 var_v0_4;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_12;
    s32 var_v0_14;
    s32 var_v0_15;
    s32 var_v0_2;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v1;
    s32 var_v1_2;
    u32 temp_v1;
    u32 var_v0_13;
    u32 var_v0_3;
    u32 var_v0_9;

    temp_v1 = M2C_FIELD(arg0, u32 *, 0x2C);
    switch (temp_v1) {
    case 0:
        var_v1 = D_800AAC68 ^ 0xD;
        var_v0 = D_800AAC68 == 9;
block_46:
        M2C_FIELD(arg0, s8 *, 0x18) = (s8) (-(var_v0 | (var_v1 == 0)) | 0x80);
        break;
    case 1:
        if (D_800AAC68 >= 0xC) {
          var_v0_3 = (u32) (((s32 *) &gTintPalette)[*(&gPlayerSlotIdsB + (*(&gPlayer1TintTable + (gPlayer1Character * 0x44)) % 21))] & 0xF800) >> 5;
        } else {
          var_v0_3 = (u32) (((s32 *) &gTintPalette)[*(gPlayerSlotIdsA + (*(&gPlayer1TintTable + (gPlayer1Character * 0x44)) % 21))] & 0xF800) >> 5;
        }
        
block_7:
        var_v0_4 = (var_v0_3 / 31) + 0xD2;
block_52:
        M2C_FIELD(arg0, s16 *, 0xE) = var_v0_4;
        break;
    case 2:
        var_v0 = D_800AAC68 == 0xA;
        var_v1 = D_800AAC68 ^ 0xE;
        goto block_46;
    case 3:
        if (D_800AAC68 >= 0xC) {
            var_v0_5 = *(&gPlayerSlotIdsB + (*(&gPlayer1TintTable + (gPlayer1Character * 0x44)) % 21)) * 4;
        } else {
            var_v0_5 = *(gPlayerSlotIdsA + (*(&gPlayer1TintTable + (gPlayer1Character * 0x44)) % 21)) * 4;
        }
        var_v0_3 = *(&gTintPalette + var_v0_5) & 0x7C0;
        goto block_7;
    case 4:
        var_v1_2 = D_800AAC68;
        var_v0_6 = var_v1_2 ^ 0xB;
block_45:
        var_v1 = var_v1_2 ^ 0xF;
        var_v0 = var_v0_6 == 0;
        goto block_46;
    case 5:
        if (D_800AAC68 >= 0xC) {
            var_v0_7 = *(&gPlayerSlotIdsB + (*(&gPlayer1TintTable + (gPlayer1Character * 0x44)) % 21)) * 4;
        } else {
            var_v0_7 = *(gPlayerSlotIdsA + (*(&gPlayer1TintTable + (gPlayer1Character * 0x44)) % 21)) * 4;
        }
        var_v0_3 = (*(&gTintPalette + var_v0_7) & 0x3E) << 5;
        goto block_7;
    case 16:
        { long long phantom_wide = var_v0_4; }
        var_v0 = D_800AAC68 == 9;
        var_v1 = D_800AAC68 ^ 0xD;
        goto block_46;
    case 17:
        if (D_800AAC68 >= 0xC) {
            var_v0_8 = *(&gPlayerSlotIdsB + (*(&gPlayer1TintTable + (gPlayer1Character * 0x44)) % 21)) * 4;
        } else {
            var_v0_8 = *(gPlayerSlotIdsA + (*(&gPlayer1TintTable + (gPlayer1Character * 0x44)) % 21)) * 4;
        }
        var_v0_9 = (u32) (*(&gTintPalette + var_v0_8) & 0xF800) >> 5;
block_23:
        var_v0_4 = (var_v0_9 / 31) + 0x49;
        goto block_52;
    case 18:
        var_v0 = D_800AAC68 == 0xA;
        var_v1 = D_800AAC68 ^ 0xE;
        goto block_46;
    case 19:
        if (D_800AAC68 >= 0xC) {
            var_v0_10 = *(&gPlayerSlotIdsB + (*(&gPlayer1TintTable + (gPlayer1Character * 0x44)) % 21)) * 4;
        } else {
            var_v0_10 = *(gPlayerSlotIdsA + (*(&gPlayer1TintTable + (gPlayer1Character * 0x44)) % 21)) * 4;
        }
        var_v0_9 = *(&gTintPalette + var_v0_10) & 0x7C0;
        goto block_23;
    case 20:
        var_v1_2 = D_800AAC68;
        var_v0_6 = var_v1_2 ^ 0xB;
        goto block_45;
    case 21:
        if (D_800AAC68 >= 0xC) {
            var_v0_11 = *(&gPlayerSlotIdsB + (*(&gPlayer1TintTable + (gPlayer1Character * 0x44)) % 21)) * 4;
        } else {
            var_v0_11 = *(gPlayerSlotIdsA + (*(&gPlayer1TintTable + (gPlayer1Character * 0x44)) % 21)) * 4;
        }
        var_v0_9 = (*(&gTintPalette + var_v0_11) & 0x3E) << 5;
        goto block_23;
    case 32:
        var_v0 = D_800AAC6C == 9;
        var_v1 = D_800AAC6C ^ 0xD;
        goto block_46;
    case 33:
        if (D_800AAC6C >= 0xC) {
            var_v0_12 = *(&D_8007D466 + (*(&gPlayer2TintTable + (gPlayer2Character * 0x44)) % 21)) * 4;
        } else {
            var_v0_12 = *(&D_8007D426 + (*(&gPlayer2TintTable + (gPlayer2Character * 0x44)) % 21)) * 4;
        }
        var_v0_13 = (u32) (*(&gTintPalette + var_v0_12) & 0xF800) >> 5;
block_51:
        var_v0_4 = (var_v0_13 / 31) + 0xDF;
        goto block_52;
    case 34:
        var_v0 = D_800AAC6C == 0xA;
        var_v1 = D_800AAC6C ^ 0xE;
        goto block_46;
    case 35:
        if (D_800AAC6C >= 0xC) {
            var_v0_14 = *(&D_8007D466 + (*(&gPlayer2TintTable + (gPlayer2Character * 0x44)) % 21)) * 4;
        } else {
            var_v0_14 = *(&D_8007D426 + (*(&gPlayer2TintTable + (gPlayer2Character * 0x44)) % 21)) * 4;
        }
        var_v0_13 = *(&gTintPalette + var_v0_14) & 0x7C0;
        goto block_51;
    case 36:
        var_v1_2 = D_800AAC6C;
        var_v0_6 = var_v1_2 ^ 0xB;
        goto block_45;
    case 37:
        if (D_800AAC6C >= 0xC) {
            var_v0_15 = *(&D_8007D466 + (*(&gPlayer2TintTable + (gPlayer2Character * 0x44)) % 21)) * 4;
        } else {
            var_v0_15 = *(&D_8007D426 + (*(&gPlayer2TintTable + (gPlayer2Character * 0x44)) % 21)) * 4;
        }
        var_v0_13 = (*(&gTintPalette + var_v0_15) & 0x3E) << 5;
        goto block_51;
    }
    refreshActorDisplay(arg0);
    return 1;
}
