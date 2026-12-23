/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_800D8570[];
extern char D_800D8578[];
extern char D_800D85BC[];
extern s8 gColorIndex;
extern char D_800F95A0[];
extern char D_800F95A1[];
extern s16 D_8012FD9C;
extern u16 D_80134830;
extern u16 D_80141138;
extern u32 D_8014B78C;
extern char D_80153210[];
extern char D_80153214[];
extern char D_80153218[];
extern u16 D_8016D170;

void func_800A0DF4(s16 arg0) {
    u8 *__base_D_800F95A0;
    s32 __index_D_800F95A0;
    s32 __index_D_800D85BC;
    s16 temp_v0_2;
    s16 temp_v0_4;
    s16 temp_v1_3;
    s16 temp_v1_5;
    s16 var_a2;
    s16 var_a2_3;
    s16 var_a2_4;
    s16 var_a2_5;
    s16 var_v0_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_4;
    s32 temp_v1_6;
    s32 var_v0;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v1;
    s32 var_v1_2;
    s8 var_a2_2;
    s8 var_v0_3;
    u16 temp_v0;
    u16 temp_v0_5;
    u16 temp_v0_6;
    u32 temp_lo;
    u32 var_v1_3;
    u32 var_v1_4;
    u32 var_v1_5;

    __base_D_800F95A0 = 0;

    __base_D_800F95A0 = 0;

    if (arg0 != 1) {
        if (arg0 >= 2) {
            if (arg0 != 2) {
                return;
            }
            temp_v0 = D_80134830 + 0x100;
            D_80134830 = temp_v0;
            var_a2 = 0;
            if (!(temp_v0 & 0xFFFF)) {
                var_v0 = (s16) 0;
                do {
                    temp_v1 = (var_v0) * 0xC;
                    temp_v0_2 = var_a2 + 1;
                    var_a2 = temp_v0_2;
                    *(D_80153214 + temp_v1) = *(D_80153218 + temp_v1);
                    var_v0 = var_a2 << 0x10;
                } while (temp_v0_2 < 6);
                var_a2 = 0;
            }
            var_v1 = (s16) 0;
            do {
                temp_a0 = (var_v1) * 0xC;
                var_v0_2 = var_a2 + 1;
                if ((u32) *(D_80153214 + temp_a0) < (u16) D_80134830) {
                    *(D_80153210 + temp_a0) = 1;
                    *(D_80153214 + temp_a0) = *(D_80153214 + temp_a0) + *(D_80153218 + temp_a0);
                    var_v0_2 = var_a2 + 1;
                } else {
                    *(D_80153210 + temp_a0) = 0;
                }
                var_a2 = var_v0_2;
                var_v1 = var_a2 << 0x10;
            } while (var_v0_2 < 6);
        } else {
            var_a2_2 = 0;
            if (arg0 != 0) {
                return;
            }
            D_8014B78C = 0;
            D_8016D170 = 0;
            D_80134830 = 0;
            D_8012FD9C = 0;
            var_v1_2 = 0 << 0x10;
            do {
                var_v0_3 = var_a2_2 + 1;
                __index_D_800D85BC = (var_v1_2 >> 0x10) * 0x18;
                __base_D_800F95A0 = D_800D85BC;
                if (*(__base_D_800F95A0 + __index_D_800D85BC) == gColorIndex) {
                    __index_D_800F95A0 = D_8012FD9C * 2;
                    __base_D_800F95A0 = D_800F95A0;
                    *(__base_D_800F95A0 + __index_D_800F95A0) = var_a2_2;
                    temp_v0_3 = (s32) ((u16) D_8012FD9C << 0x10) >> 0xF;
                    D_8012FD9C = (u16) D_8012FD9C + 1;
                    *(D_800F95A1 + temp_v0_3) = 0;
                    var_v0_3 = var_a2_2 + 1;
                }
                var_a2_2 = var_v0_3;
                var_v1_2 = var_a2_2 << 0x10;
            } while ((var_v0_3 << 0x10) == 0);
            var_v0_4 = 0 << 0x10;
            var_a2_3 = 0;
            do {
                temp_v1_2 = (var_v0_4 >> 0x10) * 0xC;
                temp_a0_2 = *(D_800D8570 + temp_v1_2) * 0xC;
                *(D_80153210 + temp_a0_2) = 0;
                D_80141138 = 0x40;
                var_v1_3 = (*(D_800D8578 + temp_v1_2) << 6) / 100U;
                if (var_v1_3 == 0) {
                    var_v1_3 = 1;
                }
                temp_lo = 0x10000U / var_v1_3;
                temp_v0_4 = var_a2_3 + 1;
                var_a2_3 = temp_v0_4;
                *(D_80153218 + temp_a0_2) = temp_lo;
                *(D_80153214 + temp_a0_2) = temp_lo;
                var_v0_4 = var_a2_3 << 0x10;
            } while (temp_v0_4 < 6);
        }
    } else {
        if ((u16) D_8016D170 >= 0x10U) {
            D_8014B78C -= (u32) D_8014B78C >> 4;
        } else {
            D_8016D170 += 1;
        }
        if ((u16) D_8016D170 >= 0x10U) {
            if ((u32) D_8014B78C > 0x30000U) {
                temp_v0_5 = D_80141138 - ((u16) D_80141138 >> 4);
                D_80141138 = temp_v0_5;
                if ((u32) (temp_v0_5 & 0xFFFF) < 8U) {
                    D_80141138 = 8;
                }
                var_v0_5 = 0 << 0x10;
                var_a2_4 = 0;
                do {
                    temp_v1_4 = (var_v0_5 >> 0x10) * 0xC;
                    var_v1_4 = (*(D_800D8578 + temp_v1_4) * D_80141138) / 100U;
                    if (var_v1_4 == 0) {
                        var_v1_4 = 1;
                    }
                    temp_v1_3 = var_a2_4 + 1;
                    var_a2_4 = temp_v1_3;
                    *(D_80153218 + (*(D_800D8570 + temp_v1_4) * 0xC)) = 0x10000U / var_v1_4;
                    var_v0_5 = var_a2_4 << 0x10;
                } while (temp_v1_3 < 6);
                return;
            }
            if ((u32) D_8014B78C <= 0xFFFFU) {
                temp_v0_6 = D_80141138 + 1;
                D_80141138 = temp_v0_6;
                var_a2_5 = 0;
                if ((u32) (temp_v0_6 & 0xFFFF) >= 0x801U) {
                    D_80141138 = 0x800;
                }
                var_v0_6 = 0 << 0x10;
                do {
                    temp_v1_6 = (var_v0_6 >> 0x10) * 0xC;
                    var_v1_5 = (*(D_800D8578 + temp_v1_6) * D_80141138) / 100U;
                    if (var_v1_5 >= 0x101U) {
                        var_v1_5 = 0x100;
                    }
                    if (var_v1_5 < 2U) {
                        var_v1_5 = 2;
                    }
                    temp_v1_5 = var_a2_5 + 1;
                    var_a2_5 = temp_v1_5;
                    *(D_80153218 + (*(D_800D8570 + temp_v1_6) * 0xC)) = 0x10000U / var_v1_5;
                    var_v0_6 = var_a2_5 << 0x10;
                } while (temp_v1_5 < 6);
            }
        }
    }
}
