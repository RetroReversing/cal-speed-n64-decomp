#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void *findAssetByName();
extern char gAssetNamePlate3[];
extern char gAssetNamePlate4[];
extern char D_800DBDB0[];
extern char D_800DBDB8[];
extern char gPlate4Block[];
extern s8 D_801343B3;
extern char D_80141147[];
extern char D_80141150[];
extern s32 gLanguageAsset;
extern char gPlate3Block[];

void func_800B6158(s32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 sp18;
    s32 *var_a0;
    s32 *var_a2_2;
    s32 *var_a2_3;
    s32 temp_a2_3;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_t4;
    s32 temp_v0;
    s32 var_a0_2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_a3_3;
    s32 var_s2;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    s32 var_v0;
    s32 var_v0_2;
    s8 temp_a2;
    s8 temp_a2_2;
    s8 var_a2;
    u32 temp_v1;
    char *var_a1;
    u8 temp_a0;
    u8 temp_v1_2;

    if (arg0 >= 0) {
        if (arg3 != 0) {
            if (*(s32 *)(D_80141150 + (arg0 * 0x74)) != 0) {
                goto block_6;
            }
            goto block_5;
        }
        if (*(s32 *)(D_80141150 + (arg0 * 0x74)) != 0) {
block_5:
            temp_s0 = arg0 * 0x74;
            temp_a2 = *(D_80141147 + temp_s0);
            var_s2 = M2C_FIELD(findAssetByName(gAssetNamePlate3, &sp18, temp_a2, temp_a2, 1), s32 *, 0x18);
            var_a2 = *(D_80141147 + temp_s0);
            var_a0 = gAssetNamePlate4;
        } else {
block_6:
            temp_s0_2 = arg0 * 0x74;
            temp_a2_2 = *(D_80141147 + temp_s0_2);
            var_s2 = M2C_FIELD(findAssetByName(D_800DBDB0, &sp18, temp_a2_2, temp_a2_2, 1), s32 *, 0x18);
            var_a2 = *(D_80141147 + temp_s0_2);
            var_a0 = D_800DBDB8;
        }
    } else {
        var_s2 = M2C_FIELD(findAssetByName(gAssetNamePlate3, &sp18, D_801343B3, D_801343B3, 1), s32 *, 0x18);
        var_a2 = D_801343B3;
        var_a0 = gAssetNamePlate4;
    }
    temp_t4 = M2C_FIELD(findAssetByName(var_a0, &sp18, var_a2, var_a2), s32 *, 0x18);
    var_a2_2 = (s32 *) gPlate3Block;
    var_a3 = var_s2;
    do {
        M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
        var_a2_2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2_2 != (s32 *) (gPlate3Block + 0x800));
    var_a2_3 = (s32 *) gPlate4Block;
    var_a3_2 = temp_t4;
    do {
        M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(var_a2_3, s32 *, 0);
        M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_3, s32 *, 4);
        M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_3, s32 *, 8);
        M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_3, s32 *, 0xC);
        var_a2_3 += 0x10;
        var_a3_2 += 0x10;
    } while (var_a2_3 != (s32 *) (gPlate4Block + 0x800));
    var_v0 = arg2 * 2;
    var_t2 = 0x40 - ((s32) (((var_v0 + arg2) * 4) + arg2) / 2);
    if ((var_t2 >= 0) && (arg2 > 0)) {
        var_a1 = arg1;
        temp_a2_3 = arg2 + var_a1;
        do {
            temp_a0 = *(u8 *)var_a1;
            temp_v1 = temp_a0 & 0xFF;
            if (temp_v1 != 0x20) {
                if (temp_v1 >= 0x3AU) {
                    if (temp_v1 >= 0x61U) {
                        *(u8 *)var_a1 = temp_a0 - 0x20;
                    }
                    var_v0_2 = (*(u8 *)var_a1 - 0x41) * 0xD;
                } else {
                    var_v0_2 = ((temp_v1 - 0x30) * 0xD) + 0x152;
                }
                var_t0 = 0;
                var_t1 = var_v0_2;
                do {
                    var_a0_2 = 0;
                    var_a3_3 = var_t0 << 6;
loop_34:
                    temp_v1_2 = *(u8 *)(gLanguageAsset + (var_t1 + var_a0_2));
                    if (temp_v1_2 != 0) {
                        temp_v0 = var_a3_3 + var_t2;
                        if ((var_t2 + var_a0_2) < 0x40) {
                            M2C_FIELD((temp_v0 + var_s2), u8 *, 0x280) = temp_v1_2;
                        } else {
                            M2C_FIELD((temp_v0 + temp_t4), u8 *, 0x240) = temp_v1_2;
                        }
                    }
                    var_a0_2 += 1;
                    var_a3_3 += 1;
                    if (var_a0_2 < 0xD) {
                        goto loop_34;
                    }
                    var_t0 += 1;
                    var_t1 += 0x1E0;
                } while (var_t0 < 0x16);
            }
            var_a1 += 1;
            var_t2 += 0xD;
        } while ((s32) var_a1 < temp_a2_3);
    }
}
