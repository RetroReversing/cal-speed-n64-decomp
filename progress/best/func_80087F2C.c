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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void playMenuSound();
u8 setActiveEntryIndex();
s16 getCenteredTextX();
void setVertexAnimPlaying();
void copyMatrix3x3();
void scaleMatrix3x3(f32 *, f32 *, f32); /* matched callee */
s32 spawnSlot();
void * allocPoolSlot();
s32 sprintfFormat();
s32 func_8006B180();
s32 applyValueByMode();
s32 updateAnimGroups();
s32 buildLookBasis();
s32 tickMenuAnimations();
s32 setMenuSlotsForState();
s32 freeActor();
s32 spawnActor();
s32 rotateMatrixY();
s32 rotateVectorPair();
s32 rotateMatrixZ();
s32 clearSlotTreeFlags();
s32 calcObjectWorldPos();
s32 findAssetIndexByName();
s32 setObjectPosAndGetMatrix();
s32 releaseRecordKeepLink();
extern s32 D_8008A8C8;
extern s32 D_8008A8CC;
extern u16 buttonsPressed;
extern s32 gIdentityBasis;
extern s32 D_800D6A24;
extern s32 D_800D6A64;
extern s32 D_800D6A84;
extern s32 D_800D6A94;
extern s32 D_800D6AB4;
extern s32 D_800D6F84;
extern s32 D_800D6F8C;
extern s32 D_800D6F9C;
extern s32 D_800D6FAC;
extern s32 D_800D6FBC;
extern s32 D_800D6FCC;
extern s32 D_800D6FDC;
extern s32 D_800D6FEC;
extern s32 D_800D7008;
extern s32 D_800D7020;
extern s32 D_800D7038;
extern s32 D_800D7058;
extern s32 D_800E4440;
extern s32 D_800E4444;
extern s16 D_800E4446;
extern s32 D_800E4448;
extern s16 D_800E444A;
extern s32 D_800E444C;
extern s16 D_800E444E;
extern s32 D_800E4450;
extern s16 D_800E4452;
extern s32 D_800E4454;
extern s16 D_800E4456;
extern s32 D_800E4458;
extern s16 D_800E445A;
extern s32 D_800E4464;
extern s16 D_800E4466;
extern f32 D_800E4468;
extern f32 D_800E4490;
extern f32 D_800E44B8;
extern f32 D_800E4530;
extern s32 D_800E4554;
extern u8 gBankCount;
extern f32 racerBodies;
extern f32 D_801531D8;
extern f32 D_801531DC;
extern f32 D_80153204;
extern f32 D_80153208;
extern f32 D_8015320C;

s32 func_80087F2C(s32 arg0) {
    f32 sp18[3];
    s32 sp28[6];
    s32 sp40;
    f32 sp68;
    f32 sp6C;
    f32 sp70;
    f32 sp78;
    s32 *var_a1;
    char *var_s0;
    f32 var_a2;
    s16 temp_a0;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s16 temp_v0_7;
    s32 var_s1;
    s32 var_v0;
    void *temp_s5;
    void *temp_s5_2;
    void *temp_s5_3;
    void *temp_s5_4;
    void *temp_s5_5;
    void *temp_s5_6;
    void *temp_s5_7;

    if (D_8008A8C8 == 0) {
        setMenuSlotsForState(0x3E6);
        setVertexAnimPlaying(0);
        D_800E4440 = 0;
        D_8008A8C8 = 1;
    }
    if (D_8008A8CC == 0) {
        var_v0 = 0;
        if (tickMenuAnimations(arg0 - 7) == 0) {
            racerBodies = 0.0f;
            sp68 = 0.0f;
            D_8015320C = 0.0f;
            D_801531DC = 0.0f;
            D_80153204 = 0.0f;
            D_80153208 = 115.0f;
            D_801531D8 = 115.0f;
            sp6C = -1.0f;
            sp70 = -0.01f;
            buildLookBasis(&racerBodies - 0x24, &sp68);
            updateAnimGroups();
            D_800E4554 = spawnActor(&D_800D6F84, 0xA, 0xCD);
            temp_s5 = allocPoolSlot();
            copyMatrix3x3(&gIdentityBasis, &sp78);
            rotateMatrixY(0x3FC90FDB, &sp78);
            temp_v0 = spawnSlot(findAssetIndexByName(&D_800D6F8C, 0, (s8) (gBankCount - 1), 1), (s32) temp_s5, 1, -1, 0x40);
            D_800E4444 = (s32) temp_v0;
            clearSlotTreeFlags(temp_v0, 0, 3);
            setObjectPosAndGetMatrix(D_800E4446, NULL, &sp78);
            sp18[0] = -25.35f;
            sp18[1] = 8.197f;
            sp18[2] = -4.345f;
            temp_s5_2 = allocPoolSlot();
            copyMatrix3x3(&gIdentityBasis, &D_800E44B8);
            rotateMatrixY(0x3FC90FDB, &D_800E44B8);
            temp_v0_2 = spawnSlot(findAssetIndexByName(&D_800D6F9C, 0, (s8) (gBankCount - 1), 1), (s32) temp_s5_2, 1, -1, 0x40);
            D_800E4448 = (s32) temp_v0_2;
            clearSlotTreeFlags(temp_v0_2, 0, 3);
            setObjectPosAndGetMatrix(D_800E444A, sp18, &D_800E44B8);
            sp18[0] = 46.856f;
            sp18[1] = 12.167f;
            sp18[2] = -12.084f;
            temp_s5_3 = allocPoolSlot();
            copyMatrix3x3(&gIdentityBasis, &D_800E4468);
            rotateMatrixY(0x3FC90FDB, &D_800E4468);
            temp_v0_3 = spawnSlot(findAssetIndexByName(&D_800D6FAC, 0, (s8) (gBankCount - 1), 1), (s32) temp_s5_3, 1, -1, 0x40);
            (*(s32 *)((s8 *)D_800E444C + 0)) = (s32) temp_v0_3;
            clearSlotTreeFlags(temp_v0_3, 0, 3);
            setObjectPosAndGetMatrix((*(s16 *)((s8 *)D_800E444C + 2)), sp18, &D_800E4468);
            sp18[1] = 11.925f;
            sp18[0] = 34.303f;
            sp18[2] = -19.259f;
            temp_s5_4 = allocPoolSlot();
            copyMatrix3x3(&gIdentityBasis, &D_800E4490);
            rotateMatrixY(0x3FC90FDB, &D_800E4490);
            temp_v0_4 = spawnSlot(findAssetIndexByName(&D_800D6FBC, 0, (s8) (gBankCount - 1), 1), (s32) temp_s5_4, 1, -1, 0x40);
            D_800E4450 = (s32) temp_v0_4;
            clearSlotTreeFlags(temp_v0_4, 0, 3);
            setObjectPosAndGetMatrix(D_800E4452, sp18, &D_800E4490);
            sp18[1] = 11.925f;
            sp18[0] = 41.561f;
            sp18[2] = 1.654f;
            temp_s5_5 = allocPoolSlot();
            temp_v0_5 = spawnSlot(findAssetIndexByName(&D_800D6FCC, 0, (s8) (gBankCount - 1), 1), (s32) temp_s5_5, 1, -1, 0x40);
            D_800E4454 = (s32) temp_v0_5;
            clearSlotTreeFlags(temp_v0_5, 0, 3);
            setObjectPosAndGetMatrix(D_800E4456, sp18, &D_800E4490);
            sp18[2] = 0.0f;
            sp18[0] = -31.083f;
            sp18[1] = 11.029f;
            temp_s5_6 = allocPoolSlot();
            copyMatrix3x3(&gIdentityBasis, &sp78);
            rotateMatrixY(0x3FC90FDB, &sp78);
            temp_v0_6 = spawnSlot(findAssetIndexByName(&D_800D6FDC, 0, (s8) (gBankCount - 1), 1), (s32) temp_s5_6, 1, -1, 0x40);
            D_800E4458 = (s32) temp_v0_6;
            clearSlotTreeFlags(temp_v0_6, 0, 3);
            setObjectPosAndGetMatrix(D_800E445A, sp18, &sp78);
            sp18[0] = 0.0f;
            sp18[2] = 0.0f;
            sp18[1] = -40.0f;
            temp_s5_7 = allocPoolSlot();
            copyMatrix3x3(&gIdentityBasis, &D_800E4530);
            rotateMatrixZ(0x3FC90FDB, &D_800E4530);
            rotateMatrixY(0x3F490FDB, &D_800E4530);
            switch (arg0) {                         /* switch 1 */
            case 7:                                 /* switch 1 */
                __builtin_memcpy(sp28, &D_800D6A64, 15);
                var_a2 = 5.02f;
block_11:
                scaleMatrix3x3(&D_800E4530, &D_800E4530, var_a2);
                break;
            case 12:                                /* switch 1 */
                __builtin_memcpy(sp28, &D_800D6A24, 13);
                var_a2 = 4.8f;
                goto block_11;
            case 13:                                /* switch 1 */
                __builtin_memcpy(sp28, &D_800D6A84, 13);
                var_a2 = 4.8f;
                goto block_11;
            case 14:                                /* switch 1 */
                __builtin_memcpy(sp28, &D_800D6AB4, 16);
                var_a2 = 0.4f;
                goto block_11;
            case 15:                                /* switch 1 */
                __builtin_memcpy(sp28, &D_800D6A94, 15);
                var_a2 = 5.4f;
                goto block_11;
            }
            temp_v0_7 = spawnSlot(findAssetIndexByName(sp28, 0, (s8) (gBankCount - 1), 1), (s32) temp_s5_7, 1, -1, 0x40);
            D_800E4464 = (s32) temp_v0_7;
            clearSlotTreeFlags(temp_v0_7, 0, 3);
            setObjectPosAndGetMatrix(D_800E4466, sp18, &D_800E4530);
            D_8008A8CC = 1;
            goto block_13;
        }
    } else {
block_13:
        switch (arg0 - 7) {                           /* switch 2 */
        case 0:                                     /* switch 2 */
            var_a1 = &D_800D6FEC;
block_20:
            sprintfFormat(&sp40, var_a1);
            break;
        case 5:                                     /* switch 2 */
            var_a1 = &D_800D7008;
            goto block_20;
        case 6:                                     /* switch 2 */
            var_a1 = &D_800D7020;
            goto block_20;
        case 7:                                     /* switch 2 */
            var_a1 = &D_800D7038;
            goto block_20;
        case 8:                                     /* switch 2 */
            var_a1 = &D_800D7058;
            goto block_20;
        }
        setActiveEntryIndex(2U);
        func_8006B180(0x13);
        applyValueByMode(getCenteredTextX((s32) &sp40, 0xA0), 0xD2, &sp40);
        if ((u32) (D_800E4440 - 0xA) < 0x32U) {
            calcObjectWorldPos(sp18, D_800E4458);
            sp18[0] -= 1.0f;
            setObjectPosAndGetMatrix(D_800E445A, sp18, NULL);
            rotateMatrixY(0x3D8EFA35, &D_800E4468);
            setObjectPosAndGetMatrix(D_800E444E, NULL, &D_800E4468);
            rotateMatrixY(0xBD8EFA35, &D_800E4490);
            setObjectPosAndGetMatrix(D_800E4452, NULL, &D_800E4490);
            setObjectPosAndGetMatrix(D_800E4456, NULL, &D_800E4490);
        }
        if ((u32) (D_800E4440 - 0x46) < 0x14U) {
            calcObjectWorldPos(sp18, D_800E4448);
            sp18[1] -= 1.0f;
            setObjectPosAndGetMatrix(D_800E444A, sp18, NULL);
            rotateMatrixY(0xBD8EFA35, &D_800E4468);
            setObjectPosAndGetMatrix(D_800E444E, NULL, &D_800E4468);
            rotateMatrixY(0x3D8EFA35, &D_800E4490);
            setObjectPosAndGetMatrix(D_800E4452, NULL, &D_800E4490);
            setObjectPosAndGetMatrix(D_800E4456, NULL, &D_800E4490);
        }
        if ((u32) (D_800E4440 - 0x5A) < 0x5AU) {
            rotateMatrixY(0xBD0EFA35, &D_800E44B8);
            setObjectPosAndGetMatrix(D_800E444A, NULL, &D_800E44B8);
            rotateMatrixY(0xBD8EFA35, &D_800E4468);
            setObjectPosAndGetMatrix(D_800E444E, NULL, &D_800E4468);
            rotateMatrixY(0x3D8EFA35, &D_800E4490);
            setObjectPosAndGetMatrix(D_800E4452, NULL, &D_800E4490);
            setObjectPosAndGetMatrix(D_800E4456, NULL, &D_800E4490);
        }
        if (D_800E4440 < 0xB5) {
            D_800E4440 += 1;
        }
        rotateVectorPair(0x3D0EFA35, &D_800E4530);
        setObjectPosAndGetMatrix(D_800E4466, NULL, &D_800E4530);
        var_v0 = 0;
        if (buttonsPressed & 0x8000) {
            playMenuSound(0x58);
            
            freeActor((var_s1 = 0, D_800E4554));
            releaseRecordKeepLink(D_800E4446);
            releaseRecordKeepLink(D_800E444A);
            var_s0 = &D_800E444C;
            releaseRecordKeepLink(D_800E445A);
            do {
                temp_a0 = (*(s16 *)((s8 *)var_s0 + 2));
                var_s0 += 4;
                var_s1 += 1;
                releaseRecordKeepLink(temp_a0);
            } while (var_s1 < 3);
            D_8008A8CC = 0;
            D_8008A8C8 = 0;
            releaseRecordKeepLink(D_800E4466);
            var_v0 = 1;
        }
    }
    return var_v0;
}
