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

u8 getSlotGroup(s32); /* matched callee */
void copyMatrix3x3(void *, void *); /* matched callee */
void rotateMatrixY(f32, void *); /* matched callee */
s32 spawnSlot(s32, s32, s16, s16, s32); /* matched callee */
void * allocPoolSlot(void); /* matched callee */
void setObjectPosAndGetMatrix(s16, void *, void *); /* matched callee */
void copyRecordWord(s16, s32 *); /* matched callee */
s32 acquireSlot(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK loadPlateAndLanguageAssets(s32);                         /* extern */
M2C_UNK clearSlotTreeFlags(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 findAssetIndexByName(M2C_UNK *, s8, s8, M2C_UNK);      /* extern */
void *findAssetInBanks(M2C_UNK *, M2C_UNK *, s8, s8, s32); /* extern */
extern s32 D_800B71A4;
extern M2C_UNK gIdentityBasis;
extern M2C_UNK gAssetNamePlate3;
extern M2C_UNK gAssetNamePlate4;
extern M2C_UNK D_800DBD74;
extern M2C_UNK D_800DBD84;
extern M2C_UNK D_800DBD94;
extern M2C_UNK D_800DBDA0;
extern M2C_UNK D_800DBDA8;
extern M2C_UNK D_800DBDB0;
extern M2C_UNK D_800DBDB8;
extern u8 gBankCount;
extern M2C_UNK D_80141140;
extern M2C_UNK D_80141144;
extern M2C_UNK D_80141147;
extern M2C_UNK D_80141148;
extern M2C_UNK D_8014114A;
extern M2C_UNK D_8014114C;
extern M2C_UNK D_80141150;
extern M2C_UNK D_80141154;
extern M2C_UNK D_8014119C;
extern M2C_UNK D_801411A0;
extern M2C_UNK D_801411A4;
extern M2C_UNK D_801411A8;
extern M2C_UNK D_801411AC;
extern M2C_UNK D_801411B0;

s32 func_800B54EC(void *arg0) {
    s32 sp46;
    M2C_UNK sp18;
    M2C_UNK sp40;
    s32 sp44;
    s16 temp_v0_5;
    s16 temp_v0_7;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_t0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_6;
    s32 temp_v0_8;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_a2_4;
    s32 var_a2_5;
    s32 var_a2_6;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_a3_3;
    s32 var_a3_4;
    s32 var_a3_5;
    s32 var_a3_6;
    s8 temp_a1;
    s8 temp_a1_2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s4;

    if (D_800B71A4 >= 0xA) {
        return -1;
    }
    temp_v0_2 = D_800B71A4 * 0x74;
    *((M2C_UNK *)((s8 *)&D_80141150 + temp_v0_2)) = 0;
    *((M2C_UNK *)((s8 *)&D_801411A8 + temp_v0_2)) = 1;
    *((M2C_UNK *)((s8 *)&D_801411AC + temp_v0_2)) = 0;
    *((M2C_UNK *)((s8 *)&D_801411B0 + temp_v0_2)) = 0;
    copyMatrix3x3(&gIdentityBasis, &sp18);
    rotateMatrixY(3.1415927f, &sp18);
    copyMatrix3x3(&sp18, (D_800B71A4 * 0x74) + &D_80141154);
    temp_s4 = &D_80141154 + 0x24;
    copyMatrix3x3(&sp18, (D_800B71A4 * 0x74) + temp_s4);
    temp_v0_3 = D_800B71A4 * 0x74;
    *((M2C_UNK *)((s8 *)&D_8014119C + temp_v0_3)) = M2C_FIELD(arg0, f32 *, 0);
    *((M2C_UNK *)((s8 *)&D_801411A0 + temp_v0_3)) = M2C_FIELD(arg0, f32 *, 4);
    *((M2C_UNK *)((s8 *)&D_801411A4 + temp_v0_3)) = M2C_FIELD(arg0, f32 *, 8);
    temp_v0_4 = acquireSlot(5, 1);
    *((M2C_UNK *)((s8 *)&D_80141140 + (D_800B71A4 * 0x74))) = temp_v0_4;
    *((M2C_UNK *)((s8 *)&D_80141144 + (D_800B71A4 * 0x74))) = getSlotGroup(temp_v0_4);
    if (D_800B71A4 == 0) {
        loadPlateAndLanguageAssets(D_800B71A4);
    }
    temp_s0 = allocPoolSlot();
    temp_a1 = *((M2C_UNK *)((s8 *)&D_80141147 + (D_800B71A4 * 0x74)));
    temp_v0_5 = spawnSlot(findAssetIndexByName(&D_800DBD74, temp_a1, temp_a1, 1), (s32) temp_s0, 1, -1, 0x40);
    temp_v0_6 = D_800B71A4 * 0x74;
    *((M2C_UNK *)((s8 *)&D_8014114C + temp_v0_6)) = (s32) temp_v0_5;
    setObjectPosAndGetMatrix(temp_v0_5, arg0, temp_v0_6 + temp_s4);
    clearSlotTreeFlags(*((M2C_UNK *)((s8 *)&D_8014114C + (D_800B71A4 * 0x74))), 1, 3);
    temp_s0_2 = allocPoolSlot();
    temp_a1_2 = *((M2C_UNK *)((s8 *)&D_80141147 + (D_800B71A4 * 0x74)));
    temp_v0_7 = spawnSlot(findAssetIndexByName(&D_800DBD84, temp_a1_2, temp_a1_2, 1), (s32) temp_s0_2, 1, -1, 0x2040);
    temp_v0_8 = D_800B71A4 * 0x74;
    *((M2C_UNK *)((s8 *)&D_80141148 + temp_v0_8)) = (s32) temp_v0_7;
    setObjectPosAndGetMatrix(temp_v0_7, arg0, temp_v0_8 + &D_80141154);
    clearSlotTreeFlags(*((M2C_UNK *)((s8 *)&D_80141148 + (D_800B71A4 * 0x74))), 1, 3);
    temp_s2 = *((M2C_UNK *)((s8 *)&D_80141144 + (D_800B71A4 * 0x74)));
    temp_s1 = M2C_FIELD(findAssetInBanks(&D_800DBD94, &sp40, 0, (s8) (gBankCount - 1), 1), s32 *, 0x14);
    var_a3 = M2C_FIELD(findAssetInBanks(&D_800DBDA0, &sp40, (s8) temp_s2, (s8) temp_s2, 1), s32 *, 0x14);
    var_a2 = temp_s1;
    if ((temp_s1 | var_a3) & 3) {
        do {
            M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
            M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
            M2C_FIELD(var_a3, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 8));
            M2C_FIELD(var_a3, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0xC));
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != (temp_s1 + 0x200));
    } else {
        do {
            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != (temp_s1 + 0x200));
    }
    var_a3_2 = M2C_FIELD(findAssetInBanks(&D_800DBDA8, &sp40, (s8) temp_s2, (s8) temp_s2, 1), s32 *, 0x14);
    var_a2_2 = temp_s1;
    if ((temp_s1 | var_a3_2) & 3) {
        do {
            M2C_FIELD(var_a3_2, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2_2, M2C_UNK *, 0));
            M2C_FIELD(var_a3_2, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2_2, M2C_UNK *, 4));
            M2C_FIELD(var_a3_2, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2_2, M2C_UNK *, 8));
            M2C_FIELD(var_a3_2, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2_2, M2C_UNK *, 0xC));
            var_a2_2 += 0x10;
            var_a3_2 += 0x10;
        } while (var_a2_2 != (temp_s1 + 0x200));
    } else {
        do {
            M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
            M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
            M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
            M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
            var_a2_2 += 0x10;
            var_a3_2 += 0x10;
        } while (var_a2_2 != (temp_s1 + 0x200));
    }
    var_a3_3 = M2C_FIELD(findAssetInBanks(&D_800DBDB0, &sp40, (s8) temp_s2, (s8) temp_s2, 1), s32 *, 0x14);
    var_a2_3 = temp_s1;
    if ((temp_s1 | var_a3_3) & 3) {
        do {
            M2C_FIELD(var_a3_3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2_3, M2C_UNK *, 0));
            M2C_FIELD(var_a3_3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2_3, M2C_UNK *, 4));
            M2C_FIELD(var_a3_3, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2_3, M2C_UNK *, 8));
            M2C_FIELD(var_a3_3, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2_3, M2C_UNK *, 0xC));
            var_a2_3 += 0x10;
            var_a3_3 += 0x10;
        } while (var_a2_3 != (temp_s1 + 0x200));
    } else {
        do {
            M2C_FIELD(var_a3_3, s32 *, 0) = (s32) M2C_FIELD(var_a2_3, s32 *, 0);
            M2C_FIELD(var_a3_3, s32 *, 4) = (s32) M2C_FIELD(var_a2_3, s32 *, 4);
            M2C_FIELD(var_a3_3, s32 *, 8) = (s32) M2C_FIELD(var_a2_3, s32 *, 8);
            M2C_FIELD(var_a3_3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_3, s32 *, 0xC);
            var_a2_3 += 0x10;
            var_a3_3 += 0x10;
        } while (var_a2_3 != (temp_s1 + 0x200));
    }
    var_a3_4 = M2C_FIELD(findAssetInBanks(&D_800DBDB8, &sp40, (s8) temp_s2, (s8) temp_s2, 1), s32 *, 0x14);
    var_a2_4 = temp_s1;
    if ((temp_s1 | var_a3_4) & 3) {
        do {
            M2C_FIELD(var_a3_4, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2_4, M2C_UNK *, 0));
            M2C_FIELD(var_a3_4, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2_4, M2C_UNK *, 4));
            M2C_FIELD(var_a3_4, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2_4, M2C_UNK *, 8));
            M2C_FIELD(var_a3_4, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2_4, M2C_UNK *, 0xC));
            var_a2_4 += 0x10;
            var_a3_4 += 0x10;
        } while (var_a2_4 != (temp_s1 + 0x200));
    } else {
        do {
            M2C_FIELD(var_a3_4, s32 *, 0) = (s32) M2C_FIELD(var_a2_4, s32 *, 0);
            M2C_FIELD(var_a3_4, s32 *, 4) = (s32) M2C_FIELD(var_a2_4, s32 *, 4);
            M2C_FIELD(var_a3_4, s32 *, 8) = (s32) M2C_FIELD(var_a2_4, s32 *, 8);
            M2C_FIELD(var_a3_4, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_4, s32 *, 0xC);
            var_a2_4 += 0x10;
            var_a3_4 += 0x10;
        } while (var_a2_4 != (temp_s1 + 0x200));
    }
    var_a3_5 = M2C_FIELD(findAssetInBanks(&gAssetNamePlate3, &sp40, (s8) temp_s2, (s8) temp_s2, 1), s32 *, 0x14);
    var_a2_5 = temp_s1;
    if ((temp_s1 | var_a3_5) & 3) {
        do {
            M2C_FIELD(var_a3_5, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2_5, M2C_UNK *, 0));
            M2C_FIELD(var_a3_5, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2_5, M2C_UNK *, 4));
            M2C_FIELD(var_a3_5, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2_5, M2C_UNK *, 8));
            M2C_FIELD(var_a3_5, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2_5, M2C_UNK *, 0xC));
            var_a2_5 += 0x10;
            var_a3_5 += 0x10;
        } while (var_a2_5 != (temp_s1 + 0x200));
    } else {
        do {
            M2C_FIELD(var_a3_5, s32 *, 0) = (s32) M2C_FIELD(var_a2_5, s32 *, 0);
            M2C_FIELD(var_a3_5, s32 *, 4) = (s32) M2C_FIELD(var_a2_5, s32 *, 4);
            M2C_FIELD(var_a3_5, s32 *, 8) = (s32) M2C_FIELD(var_a2_5, s32 *, 8);
            M2C_FIELD(var_a3_5, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_5, s32 *, 0xC);
            var_a2_5 += 0x10;
            var_a3_5 += 0x10;
        } while (var_a2_5 != (temp_s1 + 0x200));
    }
    var_a3_6 = M2C_FIELD(findAssetInBanks(&gAssetNamePlate4, &sp40, (s8) temp_s2, (s8) temp_s2, 1), s32 *, 0x14);
    var_a2_6 = temp_s1;
    temp_t0 = var_a2_6 + 0x200;
    if ((var_a2_6 | var_a3_6) & 3) {
        do {
            M2C_FIELD(var_a3_6, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2_6, M2C_UNK *, 0));
            M2C_FIELD(var_a3_6, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2_6, M2C_UNK *, 4));
            M2C_FIELD(var_a3_6, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2_6, M2C_UNK *, 8));
            M2C_FIELD(var_a3_6, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2_6, M2C_UNK *, 0xC));
            var_a2_6 += 0x10;
            var_a3_6 += 0x10;
        } while (var_a2_6 != temp_t0);
    } else {
        do {
            M2C_FIELD(var_a3_6, s32 *, 0) = (s32) M2C_FIELD(var_a2_6, s32 *, 0);
            M2C_FIELD(var_a3_6, s32 *, 4) = (s32) M2C_FIELD(var_a2_6, s32 *, 4);
            M2C_FIELD(var_a3_6, s32 *, 8) = (s32) M2C_FIELD(var_a2_6, s32 *, 8);
            M2C_FIELD(var_a3_6, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_6, s32 *, 0xC);
            var_a2_6 += 0x10;
            var_a3_6 += 0x10;
        } while (var_a2_6 != temp_t0);
    }
    sp44 = ((sp46 | 0x78000000 | 0x780000) & 0xFFFF00FF) | 0x78FF;
    copyRecordWord(*((M2C_UNK *)((s8 *)&D_8014114A + (D_800B71A4 * 0x74))), &sp44);
    temp_v0 = D_800B71A4;
    D_800B71A4 = temp_v0 + 1;
    return temp_v0;
}
