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

void playMenuSound(s32); /* matched callee */
void queueMessage40(void); /* matched callee */
void releaseHeldActorAndSlot(void); /* matched callee */
void sendSceneIndexMessage(s32); /* matched callee */
void setVertexAnimPlaying(s32); /* matched callee */
s32 spawnSlot(s32, s32, s16, s16, s32); /* matched callee */
void * allocPoolSlot(void); /* matched callee */
void releaseRecordKeepLink(s16); /* matched callee */
M2C_UNK updateCreditsScroll(M2C_UNK);                     /* extern */
M2C_UNK setupMenuView(M2C_UNK);                     /* extern */
M2C_UNK updateAnimGroups();                            /* extern */
M2C_UNK buildLookBasis(f32 *, f32 *);                /* extern */
M2C_UNK func_80086DB8(M2C_UNK *, s32);              /* extern */
M2C_UNK releaseLoadSlotsOfType(s32);                         /* extern */
M2C_UNK refreshSlotTrees(M2C_UNK);                     /* extern */
s32 tickMenuAnimations();                                /* extern */
M2C_UNK setMenuSlotsForState(M2C_UNK);                     /* extern */
M2C_UNK initLookupTables(M2C_UNK);                     /* extern */
M2C_UNK freeActor(s32);                         /* extern */
s32 spawnActorBatch(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK rotateMatrixY(M2C_UNK, void *);             /* extern */
M2C_UNK rotateVectorPair(M2C_UNK, f32 *);              /* extern */
s32 findAssetIndexByName(M2C_UNK *, M2C_UNK, s8, M2C_UNK); /* extern */
M2C_UNK findAssetByName(); /* extern */
M2C_UNK setSlotEntryValue(s16, s32, M2C_UNK);           /* extern */
extern s32 D_8008A534;
extern M2C_UNK D_8008A538;
extern u8 D_8008A8B8;
extern s32 D_8008A8C0;
extern u16 buttonsPressed;
extern void *gColorLookupTable;
extern M2C_UNK D_800D6F04;
extern M2C_UNK D_800D6F10;
extern M2C_UNK D_800D6F20;
extern M2C_UNK D_800D6F2C;
extern M2C_UNK D_800D6F34;
extern M2C_UNK D_800D6F3C;
extern M2C_UNK D_800D6F44;
extern M2C_UNK D_800D6F4C;
extern M2C_UNK D_800D6F54;
extern M2C_UNK D_800D6F5C;
extern M2C_UNK D_800D6F64;
extern u8 D_800E3F94;
extern s32 D_800E3F98;
extern s16 D_800E3F9C;
extern s16 D_800E3F9E;
extern s16 D_800E3FA0;
extern f32 D_800E3FA4;
extern s32 D_800E3FA8;
extern f32 D_800E3FAC;
extern M2C_UNK D_800E3FD0;
extern f32 D_800E3FF8;
extern f32 D_800E4000;
extern u8 D_800E412A[];
extern u8 D_800E412E[];
extern u8 D_800E4132[];
extern u8 D_800E4136[];
extern u8 D_800E413A[];
extern f32 D_800E416C;
extern f32 D_800E4174;
extern u8 D_800E4430;
extern s32 D_800E443C;
extern u8 gSlotItemTable[];
extern u8 gBankCount;
extern s16 gDisplayMode;
extern f32 racerBodies;
extern f32 D_801531D8;
extern f32 D_801531DC;
extern f32 D_80153204;
extern f32 D_80153208;
extern f32 D_8015320C;

struct __rows_D_800954EC_c0 { struct { char p0[0x4c]; u16 m4c; char p4e[0x72]; } e[1]; };
s32 func_80087738(s32 arg0) {
    u16 sp40;
    M2C_UNK *var_a0;
    M2C_UNK *var_a0_2;
    f32 *temp_a1_3;
    f32 *var_s0;
    f32 *var_s0_2;
    f32 *var_s2;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    s16 temp_a0;
    s32 temp_a1_2;
    s32 var_s0_3;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_v0;
    s32 temp_v1 ;
    u8 var_v0_2;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s1_3;

    if (D_8008A8B8 == 0) {
        setMenuSlotsForState(0x3E6);
        D_800E3F94 = 0;
        D_8008A8B8 = 1;
    }
    var_v0 = 0;
    if (tickMenuAnimations() == 0) {
        if (D_800E3F94 == 0) {
            sendSceneIndexMessage(8);
            D_800E3FA8 = 0;
            D_80153204 = 38.59f;
            racerBodies = 38.59f;
            D_80153208 = 15.62f;
            D_801531D8 = 15.62f;
            D_8015320C = 57.38f;
            D_801531DC = 57.38f;
            D_800E3FA4 = -0.6f;
            D_800E3FAC = -1.0f;
            buildLookBasis(&racerBodies - 0x24, &D_800E3FA4);
            updateAnimGroups();
            setVertexAnimPlaying(0);
            refreshSlotTrees(1);
            freeActor(D_8008A534);
            temp_s1 = allocPoolSlot();
            D_800E3F9C = spawnSlot(findAssetIndexByName(&D_800D6F04, 0, (s8) (gBankCount - 1), 1), (s32) temp_s1, 1, -1, 0x40);
            temp_s1_2 = allocPoolSlot();
            D_800E3F9E = spawnSlot(findAssetIndexByName(&D_800D6F10, 0, (s8) (gBankCount - 1), 1), (s32) temp_s1_2, 1, -1, 0x40);
            temp_s1_3 = allocPoolSlot();
            D_800E3FA0 = spawnSlot(findAssetIndexByName(&D_800D6F20, 0, (s8) (gBankCount - 1), 1), (s32) temp_s1_3, 1, -1, 0x40);
            func_80086DB8(&D_800E3FD0, M2C_FIELD(gColorLookupTable, const s32 *, 0x14) & 0x1F);
            do { D_8008A8C0 += 1; } while (0);
            rotateMatrixY(0x3FC90FDB, (M2C_UNK *)((s8 *)&D_800E3FD0 + 4));
            D_800E3FF8 = 115.0f;
            D_800E4000 = -14.0f;
            if (arg0 >= 0) {
                func_80086DB8((M2C_UNK *)((s8 *)&D_800E3FD0 + 0x174), arg0);
                rotateMatrixY(0x3FC90FDB, (M2C_UNK *)((s8 *)&D_800E3FD0 + 0x178));
                D_800E416C = 115.0f;
                D_800E4174 = -14.0f;
            }
            switch (gDisplayMode) {
            case 0:
                var_a0 = &D_800D6F2C;
block_13:
                findAssetByName(var_a0, &sp40, 0, (s8) (gBankCount - 1), 1);
                break;
            case 1:
                var_a0 = &D_800D6F34;
                goto block_13;
            case 2:
                var_a0 = &D_800D6F3C;
                goto block_13;
            case 3:
                var_a0 = &D_800D6F44;
                goto block_13;
            case 4:
                var_a0 = &D_800D6F4C;
                goto block_13;
            }
            D_800E3F98 = gSlotItemTable[((sp40 >> 0xA) * 8)] + ((sp40 & 0x3FF) << 5);
            setSlotEntryValue(D_800E3FA0, D_800E3F98, -1);
            temp_v1 = (((struct __rows_D_800954EC_c0 *)gColorLookupTable)->e[gDisplayMode].m4c);
            if (temp_v1 != 2) {
                if ((s32) temp_v1 < 3) {
                    if (temp_v1 != 1) {

                    } else {
                        var_a0_2 = &D_800D6F54;
                        goto block_24;
                    }
                } else if (temp_v1 != 3) {

                } else {
                    var_a0_2 = &D_800D6F64;
                    goto block_23;
                }
            } else {
                var_a0_2 = &D_800D6F5C;
block_23:
block_24:
                findAssetByName(var_a0_2, &sp40, 0, (s8) (gBankCount - 1));
                temp_a1_2 = gSlotItemTable[((sp40 >> 0xA) * 8)] + ((sp40 & 0x3FF) << 5);
                D_800E3F98 = temp_a1_2;
                setSlotEntryValue(D_800E3F9E, temp_a1_2, -1);
            }
            var_v0_2 = 2;
            if (arg0 < 0) {
                var_v0_2 = 1;
            }
            D_800E4430 = var_v0_2;
            D_800E443C = 0;
            D_800E3F94 = 1;
        }
        if (D_800E443C < 0x1F5) {
            D_800E443C += 1;
        } else {
            updateCreditsScroll(1);
        }
        if (D_800E443C < 0x65) {
            temp_ft0 = (f32) D_800E443C / 100.0f;
            var_s0 = &D_800E3FF8 + 0x70;
            var_s1 = 0;
            D_800E3FF8 = (((temp_ft0 * 3.0f * temp_ft0) - (2.0f * temp_ft0 * temp_ft0 * temp_ft0)) * -100.0f) + 115.0f;
            do {
                temp_a1_3 = var_s0;
                var_s0 += 0x30;
                var_s1 += 1;
                rotateVectorPair(0xBDD67750, temp_a1_3);
            } while (var_s1 < 4);
        }
        if ((arg0 >= 0) && ((u32) (D_800E443C - 0xC9) < 0x64U)) {
            temp_ft0_2 = ((f32) D_800E443C - 200.0f) / 100.0f;
            temp_ft1 = (temp_ft0_2 * 3.0f * temp_ft0_2) - (2.0f * temp_ft0_2 * temp_ft0_2 * temp_ft0_2);
            var_s2 = &D_800E416C + 0x70;
            var_s0_2 = &D_800E416C - 0x104;
            var_s1_2 = 0;
            D_800E416C = (temp_ft1 * -100.0f) + 115.0f;
            D_800E3FF8 = (temp_ft1 * -215.0f) + 15.0f;
            do {
                rotateVectorPair(0xBDD67750, var_s0_2);
                rotateVectorPair(0xBDD67750, var_s2);
                var_s2 += 0x30;
                var_s1_2 += 1;
                var_s0_2 += 0x30;
            } while (var_s1_2 < 4);
        }
        var_v0 = 0;
        if (buttonsPressed & 0x8000) {
            playMenuSound(0x58);
            initLookupTables(0);
            var_s1_3 = 0;
            queueMessage40();
            if ((s32) D_800E4430 > 0) {
                var_s0_3 = 0;
                do {
                    var_s1_3 += 1;
                    releaseRecordKeepLink(D_800E412A[var_s0_3]);
                    releaseRecordKeepLink(D_800E412E[var_s0_3]);
                    releaseRecordKeepLink(D_800E4132[var_s0_3]);
                    releaseRecordKeepLink(D_800E4136[var_s0_3]);
                    temp_a0 = D_800E413A[var_s0_3];
                    var_s0_3 += 0x174;
                    releaseRecordKeepLink(temp_a0);
                } while (var_s1_3 < (s32) D_800E4430);
            }
            if (arg0 >= 0) {
                releaseLoadSlotsOfType(arg0 + 0x29);
            }
            releaseLoadSlotsOfType((M2C_FIELD(gColorLookupTable, const s32 *, 0x14) & 0x1F) + 0x29);
            releaseRecordKeepLink(D_800E3F9C);
            releaseRecordKeepLink(D_800E3F9E);
            releaseRecordKeepLink(D_800E3FA0);
            setupMenuView(1);
            releaseHeldActorAndSlot();
            D_8008A534 = spawnActorBatch(0, 0, &D_8008A538, 2);
            refreshSlotTrees(0);
            updateCreditsScroll(0);
            D_8008A8B8 = 0;
            var_v0 = 1;
        }
    }
    return var_v0;
}
