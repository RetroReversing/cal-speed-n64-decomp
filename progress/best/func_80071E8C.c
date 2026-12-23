typedef struct { u32 w; } __attribute__((packed)) U32U;

extern s32 gMenuPage;
extern s32 D_800E2C74;
extern u8 gBankCount;
extern u8 D_80076C38[];
extern u8 D_800D4334[];
extern u8 D_800D433C[];
extern u8 D_800D4344[];
extern u8 D_800D4350[];
extern u8 D_800D4358[];
extern s32 D_800E2C80[];
extern s32 D_800E3480[];
extern s8 D_80141147[];
void *findAssetByName(void *, void *, s32, s32, s32);

static void copy_block(s32 *src, s32 *dst) {
    s32 *end = src + 0x200;
    if ((((u32)src) | ((u32)dst)) & 3) {
        do {
            u32 w0 = ((U32U *)src)->w;
            u32 w1 = ((U32U *)src + 1)->w;
            u32 w2 = ((U32U *)src + 2)->w;
            u32 w3 = ((U32U *)src + 3)->w;
            ((U32U *)dst)->w = w0;
            ((U32U *)dst + 1)->w = w1;
            ((U32U *)dst + 2)->w = w2;
            ((U32U *)dst + 3)->w = w3;
            src += 4;
            dst += 4;
        } while (src != end);
    } else {
        do {
            s32 w0 = src[0];
            s32 w1 = src[1];
            s32 w2 = src[2];
            s32 w3 = src[3];
            dst[0] = w0;
            dst[1] = w1;
            dst[2] = w2;
            dst[3] = w3;
            src += 4;
            dst += 4;
        } while (src != end);
    }
}

void func_80071E8C(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp18;
    u8 *s2;
    u8 *s5;
    u8 *t5;
    u8 *base;
    u8 *p;
    s32 s1;
    s32 t0;
    s32 t1;
    s32 t3;
    s32 tt1;
    s32 a1;
    s32 a2;
    s32 temp;
    s32 cell;
    s32 idx;
    s8 c;

    if (D_800E2C74 == 0) {
        copy_block(*(s32 **)((u8 *)findAssetByName(D_800D4334, &sp18, 0, (s8)(gBankCount - 1), 1) + 0x18), D_800E2C80);
        copy_block(*(s32 **)((u8 *)findAssetByName(D_800D433C, &sp18, 0, (s8)(gBankCount - 1), 1) + 0x18), D_800E3480);
        D_800E2C74 = 1;
    }

    t0 = 0;
    s1 = 0;
    p = D_80076C38 + gMenuPage * 0x438 + arg1 * 0x3C + 4;
    do {
        t0++;
        if (*(s32 *)p == -2) {
            s1 = t0;
        }
        p += 4;
    } while (s1 == 0);

    s5 = *(u8 **)((u8 *)findAssetByName(D_800D4344, &sp18, 0, (s8)(gBankCount - 1), 1) + 0x18);
    if (arg2 == 0) {
        idx = arg0 * 0x68;
        c = D_80141147[idx];
        s2 = *(u8 **)((u8 *)findAssetByName(D_800D4334, &sp18, c, c, 1) + 0x18);
        c = D_80141147[idx];
        t5 = *(u8 **)((u8 *)findAssetByName(D_800D433C, &sp18, c, c, 1) + 0x18);
    } else {
        idx = ((arg2 + arg0) * 4 + arg0) * 8;
        c = D_80141147[idx];
        s2 = *(u8 **)((u8 *)findAssetByName(D_800D4350, &sp18, c, c, 1) + 0x18);
        c = D_80141147[idx];
        t5 = *(u8 **)((u8 *)findAssetByName(D_800D4358, &sp18, c, c, 1) + 0x18);
    }

    copy_block(D_800E2C80, (s32 *)s2);
    copy_block(D_800E3480, (s32 *)t5);

    t1 = arg1 * 0x3C;
    a1 = 0x40 - ((s1 * 13) / 2);
    base = D_80076C38 + gMenuPage * 0x438;
    if (*(s32 *)(base + t1) != -2) {
        t3 = 0;
        do {
            temp = *(s32 *)(base + t1 + t3);
            if (temp != -1) {
                t0 = 0;
                tt1 = 0;
                do {
                    a2 = 0;
                    do {
                        cell = *(u8 *)(s5 + tt1 + a2 + temp * 13);
                        if (cell != 0) {
                            if ((a1 + a2) < 0x40) {
                                *(s2 + (t0 << 6) + a1 + a2 + 0x280) = cell;
                            } else {
                                *(t5 + (t0 << 6) + a1 + a2 + 0x240) = cell;
                            }
                        }
                        a2++;
                    } while (a2 < 0xD);
                    t0++;
                    tt1 += 0x1E0;
                } while (t0 < 0x16);
                if (*(s32 *)(base + t1 + t3) != 8) {
                    a1 += 0xD;
                } else {
                    a1 += 8;
                }
            } else {
                a1 += 8;
            }
            t3 += 4;
        } while (*(s32 *)(base + t1 + t3) != -2);
    }
}
