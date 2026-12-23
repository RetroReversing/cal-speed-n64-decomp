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

s32 allocPoolBlock(s32, s32); /* matched callee */
s32 acquireSlot(s32, s32); /* matched callee */
void initLookupTables(s32); /* matched callee */
void buildChannelCurveTable(s16 *, s32, s32); /* matched callee */
void copyMatrix3x3(void *, void *); /* matched callee */
void scaleMatrix3x3(f32 *, f32 *, f32); /* matched callee */
void copyRecordWord(s16, s32 *); /* matched callee */
void setSlotRecordWord(s16, s32); /* matched callee */
void setSlotEntryValue(s16, s32, s32); /* matched callee */
s32 findAssetIndexByName(M2C_UNK *, M2C_UNK, s8, M2C_UNK); /* extern */
M2C_UNK findAssetByName(M2C_UNK *, u16 *, M2C_UNK, s8, s32); /* extern */
s16 allocSlot(s32, f32 *, M2C_UNK, s16, s32);   /* extern */
extern M2C_UNK gRacerFrontScales;
extern M2C_UNK gRacerRearScales;
extern s32 gColorLookupTable;
extern M2C_UNK gIdentityBasis;
extern M2C_UNK D_800D5194;
extern M2C_UNK D_800D519C;
extern M2C_UNK D_800D5274;
extern M2C_UNK D_800D527C;
extern M2C_UNK D_800D5514;
extern M2C_UNK D_800D551C;
extern M2C_UNK D_800D55F4;
extern M2C_UNK D_800D55FC;
extern M2C_UNK D_800D57B4;
extern M2C_UNK D_800D57BC;
extern M2C_UNK D_800D5894;
extern M2C_UNK D_800D589C;
extern M2C_UNK D_800D5C14;
extern M2C_UNK D_800D5C1C;
extern M2C_UNK D_800D5CF4;
extern M2C_UNK D_800D5CFC;
extern M2C_UNK D_800D5DD4;
extern M2C_UNK D_800D5DDC;
extern M2C_UNK D_800D5EB4;
extern M2C_UNK D_800D5EBC;
extern M2C_UNK D_800D5F94;
extern M2C_UNK D_800D5F9C;
extern M2C_UNK D_800D6CD8;
extern M2C_UNK D_800D6CE4;
extern M2C_UNK D_800D6CF4;
extern M2C_UNK D_800D6D04;
extern M2C_UNK D_800D6D14;
extern M2C_UNK D_800D6D20;
extern M2C_UNK D_800D6D30;
extern M2C_UNK D_800D6D3C;
extern M2C_UNK D_800D6D48;
extern M2C_UNK D_800D6D54;
extern M2C_UNK D_800D6D60;
extern M2C_UNK D_800D6D6C;
extern M2C_UNK D_800D6D78;
extern M2C_UNK D_800D6D84;
extern M2C_UNK D_800D6D90;
extern M2C_UNK D_800D6D9C;
extern M2C_UNK D_800D6DA8;
extern M2C_UNK D_800D6DB4;
extern M2C_UNK D_800D6DC4;
extern M2C_UNK D_800D6DD0;
extern M2C_UNK D_800D6DDC;
extern M2C_UNK D_800D6DE8;
extern M2C_UNK D_800D6DF4;
extern s8 D_800E3F78;
extern s8 D_800E3F88;
extern s8 D_800E3F89;
extern s16 D_800E3F8A;
extern s32 D_800E3F8C;
extern s32 D_800E3F90;
extern M2C_UNK gSlotItemTable;
extern s32 D_8012FDA4;
extern s8 D_8012FDA5;
extern s8 D_8012FDA6;
extern s8 D_8012FDA7;
extern u8 gBankCount;
extern M2C_UNK gSoundBankBlock;

void func_80086DB8(void *arg0, u32 arg1) {
    u16 sp18;
    f32 *sp24;
    f32 *sp2C;
    M2C_UNK *var_a0;
    M2C_UNK *var_a2;
    M2C_UNK32 var_fv1;
    f32 *temp_s0;
    f32 *temp_s0_2;
    f32 var_fv0;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v0;
    s32 var_a3;
    s32 var_s2;
    s32 var_s4;
    s32 var_s6;
    void *temp_t0;
    void *temp_v0_2;
    void *var_s1;
    void *var_s5;

    switch (arg1) {                                 /* switch 1 */
    case 0:                                         /* switch 1 */
        acquireSlot(0x29, 0);
        var_a0 = &D_800D6CD8;
block_23:
        M2C_FIELD(arg0, s32 *, 0x64) = findAssetIndexByName(var_a0, 0, (s8) (gBankCount - 1), 1);
        break;
    case 1:                                         /* switch 1 */
        acquireSlot(0x2A, 0);
        var_a0 = &D_800D6CE4;
        goto block_23;
    case 2:                                         /* switch 1 */
        acquireSlot(0x2B, 0);
        var_a0 = &D_800D6CF4;
        goto block_23;
    case 3:                                         /* switch 1 */
        acquireSlot(0x2C, 0);
        var_a0 = &D_800D6D04;
        goto block_23;
    case 4:                                         /* switch 1 */
        acquireSlot(0x2D, 0);
        var_a0 = &D_800D6D14;
        goto block_23;
    case 5:                                         /* switch 1 */
        acquireSlot(0x2E, 0);
        var_a0 = &D_800D6D20;
        goto block_23;
    case 6:                                         /* switch 1 */
        acquireSlot(0x2F, 0);
        var_a0 = &D_800D6D30;
        goto block_23;
    case 7:                                         /* switch 1 */
        acquireSlot(0x30, 0);
        var_a0 = &D_800D6D3C;
        goto block_23;
    case 8:                                         /* switch 1 */
        acquireSlot(0x31, 0);
        var_a0 = &D_800D6D48;
        goto block_23;
    case 9:                                         /* switch 1 */
        acquireSlot(0x32, 0);
        var_a0 = &D_800D6D54;
        goto block_23;
    case 10:                                        /* switch 1 */
        acquireSlot(0x33, 0);
        var_a0 = &D_800D6D60;
        goto block_23;
    case 11:                                        /* switch 1 */
        acquireSlot(0x34, 0);
        var_a0 = &D_800D6D6C;
        goto block_23;
    case 12:                                        /* switch 1 */
        acquireSlot(0x35, 0);
        var_a0 = &D_800D6D78;
        goto block_23;
    case 13:                                        /* switch 1 */
        acquireSlot(0x36, 0);
        var_a0 = &D_800D6D84;
        goto block_23;
    case 14:                                        /* switch 1 */
        acquireSlot(0x37, 0);
        var_a0 = &D_800D6D90;
        goto block_23;
    case 15:                                        /* switch 1 */
        acquireSlot(0x38, 0);
        var_a0 = &D_800D6D9C;
        goto block_23;
    case 16:                                        /* switch 1 */
        acquireSlot(0x39, 0);
        var_a0 = &D_800D6DA8;
        goto block_23;
    case 17:                                        /* switch 1 */
        acquireSlot(0x3A, 0);
        var_a0 = &D_800D6DB4;
        goto block_23;
    case 18:                                        /* switch 1 */
        acquireSlot(0x3B, 0);
        var_a0 = &D_800D6DC4;
        goto block_23;
    case 19:                                        /* switch 1 */
        acquireSlot(0x3C, 0);
        var_a0 = &D_800D6DD0;
        goto block_23;
    case 20:                                        /* switch 1 */
        acquireSlot(0x3D, 0);
        var_a0 = &D_800D6DDC;
        goto block_23;
    }
    D_800E3F78 = 0;
    D_800E3F88 = 0;
    D_800E3F89 = 0xFF;
    D_800E3F8A = 0x8000;
    D_800E3F8C = allocPoolBlock(0x200, 0);
    temp_s0 = arg0 + 4;
    M2C_FIELD(arg0, s32 *, 0x158) = (s32) allocSlot(M2C_FIELD(arg0, s32 *, 0x64), temp_s0, 3, -1, 0x4601C);
    copyMatrix3x3(&gIdentityBasis, temp_s0);
    scaleMatrix3x3(temp_s0, temp_s0, 2.5f);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, f32 *, 0x2C) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    D_8012FDA4 = 0xCC;
    D_8012FDA5 = 0xCC;
    D_8012FDA6 = 0xCC;
    D_8012FDA7 = 0xFF;
    copyRecordWord(M2C_FIELD(arg0, s16 *, 0x15A), &D_8012FDA4);
    switch (arg1) {                                 /* switch 2 */
    case 0:                                         /* switch 2 */
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) + 0.9f;
block_46:
        M2C_FIELD(arg0, f32 *, 0x2C) = var_fv0;
        break;
    case 1:                                         /* switch 2 */
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) + 0.9f;
        goto block_46;
    case 2:                                         /* switch 2 */
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) + 0.9f;
        goto block_46;
    case 3:                                         /* switch 2 */
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) + 0.9f;
        goto block_46;
    case 4:                                         /* switch 2 */
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) + 0.9f;
        goto block_46;
    case 5:                                         /* switch 2 */
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) + 0.8f;
        goto block_46;
    case 6:                                         /* switch 2 */
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) + 1.6f;
        goto block_46;
    case 7:                                         /* switch 2 */
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) + 0.9f;
        goto block_46;
    case 8:                                         /* switch 2 */
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) + 0.9f;
        goto block_46;
    case 9:                                         /* switch 2 */
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) + 0.9f;
        goto block_46;
    case 10:                                        /* switch 2 */
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) + 0.9f;
        goto block_46;
    case 11:                                        /* switch 2 */
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) + 0.9f;
        goto block_46;
    case 12:                                        /* switch 2 */
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) + 0.5f;
        goto block_46;
    case 13:                                        /* switch 2 */
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) + 0.6f;
        goto block_46;
    case 14:                                        /* switch 2 */
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) + 0.9f;
        goto block_46;
    case 15:                                        /* switch 2 */
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) + 0.9f;
        goto block_46;
    case 17:                                        /* switch 2 */
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) + 0.9f;
        goto block_46;
    case 18:                                        /* switch 2 */
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) + 0.6f;
        goto block_46;
    case 19:                                        /* switch 2 */
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) + 2.7f;
        goto block_46;
    case 16:                                        /* switch 2 */
    case 20:                                        /* switch 2 */
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x2C) + 2.54f;
        goto block_46;
    }
    var_s6 = 0;
    var_s2 = 0;
    var_s1 = arg0;
    var_s5 = arg0;
    var_s4 = 0x98;
    temp_v0 = findAssetIndexByName(&D_800D6DE8, 0, (s8) (gBankCount - 1), 1);
    temp_a0 = arg1 * 4;
    sp24 = temp_a0 + &gRacerRearScales;
    sp2C = temp_a0 + &gRacerFrontScales;
    M2C_FIELD(arg0, s32 *, 0x68) = temp_v0;
    do {
        temp_s0_2 = arg0 + var_s4;
        M2C_FIELD(var_s5, s32 *, 0x15C) = (s32) allocSlot(M2C_FIELD(arg0, s32 *, 0x68), temp_s0_2, 3, M2C_FIELD(arg0, s16 *, 0x15A), 4);
        copyMatrix3x3(&gIdentityBasis, temp_s0_2);
        M2C_FIELD(var_s1, f32 *, 0xC0) = 0.0f;
        M2C_FIELD(var_s1, M2C_UNK32 *, 0xBC) = 0;
        M2C_FIELD(var_s1, M2C_UNK32 *, 0xC4) = 0;
        M2C_FIELD(var_s1, f32 *, 0xC0) = (f32) (M2C_FIELD(var_s1, f32 *, 0xC0) + 0.5f);
        scaleMatrix3x3(temp_s0_2, temp_s0_2, *sp24);
        scaleMatrix3x3(temp_s0_2, temp_s0_2, *sp2C);
        switch (arg1) {                             /* switch 3 */
        case 0:                                     /* switch 3 */
            var_fv1 = *(&D_800D5194 + var_s2);
            M2C_FIELD(var_s1, M2C_UNK32 *, 0xC4) = (M2C_UNK32) *(&D_800D519C + var_s2);
block_61:
            M2C_FIELD(var_s1, M2C_UNK32 *, 0xBC) = var_fv1;
            break;
        case 4:                                     /* switch 3 */
            var_fv1 = *(&D_800D5C14 + var_s2);
            M2C_FIELD(var_s1, M2C_UNK32 *, 0xC4) = (M2C_UNK32) *(&D_800D5C1C + var_s2);
            goto block_61;
        case 18:                                    /* switch 3 */
            var_fv1 = *(&D_800D5CF4 + var_s2);
            M2C_FIELD(var_s1, M2C_UNK32 *, 0xC4) = (M2C_UNK32) *(&D_800D5CFC + var_s2);
            goto block_61;
        case 13:                                    /* switch 3 */
            var_fv1 = *(&D_800D55F4 + var_s2);
            M2C_FIELD(var_s1, M2C_UNK32 *, 0xC4) = (M2C_UNK32) *(&D_800D55FC + var_s2);
            goto block_61;
        case 1:                                     /* switch 3 */
        case 7:                                     /* switch 3 */
        case 9:                                     /* switch 3 */
        case 10:                                    /* switch 3 */
        case 12:                                    /* switch 3 */
            var_fv1 = *(&D_800D57B4 + var_s2);
            M2C_FIELD(var_s1, M2C_UNK32 *, 0xC4) = (M2C_UNK32) *(&D_800D57BC + var_s2);
            goto block_61;
        case 3:                                     /* switch 3 */
        case 5:                                     /* switch 3 */
        case 6:                                     /* switch 3 */
        case 8:                                     /* switch 3 */
        case 14:                                    /* switch 3 */
        case 16:                                    /* switch 3 */
        case 17:                                    /* switch 3 */
            var_fv1 = *(&D_800D5894 + var_s2);
            M2C_FIELD(var_s1, M2C_UNK32 *, 0xC4) = (M2C_UNK32) *(&D_800D589C + var_s2);
            goto block_61;
        case 2:                                     /* switch 3 */
            var_fv1 = *(&D_800D5DD4 + var_s2);
            M2C_FIELD(var_s1, M2C_UNK32 *, 0xC4) = (M2C_UNK32) *(&D_800D5DDC + var_s2);
            goto block_61;
        case 19:                                    /* switch 3 */
            var_fv1 = *(&D_800D5514 + var_s2);
            M2C_FIELD(var_s1, M2C_UNK32 *, 0xC4) = (M2C_UNK32) *(&D_800D551C + var_s2);
            goto block_61;
        case 20:                                    /* switch 3 */
            var_fv1 = *(&D_800D5EB4 + var_s2);
            M2C_FIELD(var_s1, M2C_UNK32 *, 0xC4) = (M2C_UNK32) *(&D_800D5EBC + var_s2);
            goto block_61;
        case 11:                                    /* switch 3 */
            var_fv1 = *(&D_800D5274 + var_s2);
            M2C_FIELD(var_s1, M2C_UNK32 *, 0xC4) = (M2C_UNK32) *(&D_800D527C + var_s2);
            goto block_61;
        case 15:                                    /* switch 3 */
            var_fv1 = *(&D_800D5F94 + var_s2);
            M2C_FIELD(var_s1, M2C_UNK32 *, 0xC4) = (M2C_UNK32) *(&D_800D5F9C + var_s2);
            goto block_61;
        }
        var_s2 += 0xC;
        var_s1 += 0x30;
        var_s5 += 4;
        var_s6 += 1;
        var_s4 += 0x30;
    } while (var_s6 < 4);
    findAssetByName(&D_800D6DF4, &sp18, 0, (s8) (gBankCount - 1), 1);
    temp_a1 = *(&gSlotItemTable + ((sp18 >> 0xA) * 8)) + ((sp18 & 0x3FF) << 5);
    D_800E3F90 = temp_a1;
    setSlotEntryValue(M2C_FIELD(arg0, s16 *, 0x15E), temp_a1, -1);
    var_a3 = D_800E3F8C;
    var_a2 = &gSoundBankBlock;
    temp_t0 = &gSoundBankBlock + 0x200;
    if ((var_a3 | (s32) &gSoundBankBlock) & 3) {
        __repair_rows: {
            M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
            M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
            M2C_FIELD(var_a3, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 8));
            M2C_FIELD(var_a3, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0xC));
            var_a2 += 0x10;
            var_a3 += 0x10;
        }
if (var_a2 != temp_t0) goto __repair_rows;
    } else {
        do {
            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != temp_t0);
    }
    initLookupTables(1);
    temp_v0_2 = gColorLookupTable + (arg1 * 8);
    buildChannelCurveTable((s16 *) D_800E3F8C, (s32) M2C_FIELD(temp_v0_2, u16 *, 0x536), (s32) M2C_FIELD(temp_v0_2, u16 *, 0x538));
    setSlotRecordWord(M2C_FIELD(arg0, s16 *, 0x15A), (s32) (&D_800E3F8C - 0x14));
}
