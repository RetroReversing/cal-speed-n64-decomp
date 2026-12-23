#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s32 name;
    s16 lo;
    s16 hi;
    s8 step;
    s8 kind;
    s8 delay;
    s16 timer;
    u16 *data;
} ColorAnim;

extern int gFrameTicks;
extern u16 D_800BF450[];
extern u16 D_800BF430[];
void patchTileSizes(void *dl, s32 ulS, s32 ulT, s32 lrS, s32 lrT);
extern ColorAnim *gColorAssetTables[];
extern ColorAnim *gDefaultAssetTable;
extern s8 gColorIndex;

void func_800B989C(u8 arg0) {
    ColorAnim *entry;
    u16 *pal;
    u16 tmp;
    s32 i;
    s32 n;

    if (arg0) {
        entry = gColorAssetTables[gColorIndex];
    } else {
        entry = gDefaultAssetTable;
    }
    if (entry != NULL) {
        for (; entry->name != 0; entry++) {
            entry->timer -= gFrameTicks;
            if (entry->timer <= 0) {
                entry->timer = entry->delay;
                pal = entry->data;
                switch (entry->kind) {
                case 0:
                    i = entry->hi;
                    tmp = pal[i];
                    for (i--; i >= entry->lo; i--) {
                        pal[i + 1] = pal[i];
                    }
                    pal[entry->lo] = tmp;
                    break;
                case 2:
                    i = entry->lo;
                    tmp = pal[i];
                    for (i++; i <= entry->hi; i++) {
                        pal[i - 1] = pal[i];
                    }
                    pal[entry->hi] = tmp;
                    break;
                case 5:
                    i = entry->lo;
                    n = entry->hi - i + 1 + entry->step;
                    for (; i <= entry->hi; i++) {
                        tmp = pal[i];
                        pal[i] = pal[i + n];
                        pal[i + n] = tmp;
                    }
                    break;
                case 6:
                    i = entry->lo;
                    n = entry->hi - i + 1 + entry->step;
                    for (; i <= entry->hi; i++) {
                        tmp = pal[i];
                        pal[i] = pal[i + n];
                        pal[i + n] = pal[i + n + n];
                        pal[i + n + n] = tmp;
                    }
                    break;
                case 3:
                    pal[entry->lo + 14] = D_800BF450[14];
                    pal[entry->lo + 13] = D_800BF450[13];
                    pal[entry->lo + 12] = D_800BF450[12];
                    pal[entry->lo + 11] = D_800BF450[11];
                    pal[entry->lo + 10] = D_800BF450[10];
                    pal[entry->lo + 9] = D_800BF450[9];
                    pal[entry->lo + 8] = D_800BF450[8];
                    pal[entry->lo + 7] = D_800BF450[7];
                    pal[entry->lo + 6] = D_800BF450[6];
                    pal[entry->lo + 5] = D_800BF450[5];
                    pal[entry->lo + 4] = D_800BF450[4];
                    pal[entry->lo + 3] = D_800BF450[3];
                    pal[entry->lo + 2] = D_800BF450[2];
                    pal[entry->lo + 1] = D_800BF450[1];
                    pal[entry->lo] = D_800BF450[0];
                    entry->kind = 4;
                    break;
                case 4:
                    pal[entry->lo + 14] = D_800BF430[14];
                    pal[entry->lo + 13] = D_800BF430[13];
                    pal[entry->lo + 12] = D_800BF430[12];
                    pal[entry->lo + 11] = D_800BF430[11];
                    pal[entry->lo + 10] = D_800BF430[10];
                    pal[entry->lo + 9] = D_800BF430[9];
                    pal[entry->lo + 8] = D_800BF430[8];
                    pal[entry->lo + 7] = D_800BF430[7];
                    pal[entry->lo + 6] = D_800BF430[6];
                    pal[entry->lo + 5] = D_800BF430[5];
                    pal[entry->lo + 4] = D_800BF430[4];
                    pal[entry->lo + 3] = D_800BF430[3];
                    pal[entry->lo + 2] = D_800BF430[2];
                    pal[entry->lo + 1] = D_800BF430[1];
                    pal[entry->lo] = D_800BF430[0];
                    entry->kind = 3;
                    break;
                case 9:
                    pal[entry->lo + 2] = 0x7C1;
                    pal[entry->lo + 1] = 0x2941;
                    pal[entry->lo] = 0x2801;
                    entry->kind = 8;
                    entry->timer = 500;
                    break;
                case 8:
                    pal[entry->lo + 2] = 0x141;
                    pal[entry->lo + 1] = 0xFFC1;
                    pal[entry->lo] = 0x2801;
                    entry->kind = 7;
                    entry->timer = 80;
                    break;
                case 7:
                    pal[entry->lo + 2] = 0x141;
                    pal[entry->lo + 1] = 0x2941;
                    pal[entry->lo] = 0xF801;
                    entry->kind = 9;
                    entry->timer = 580;
                    break;
                case 10:
                    entry->lo -= entry->step;
                    if (entry->lo < 0) {
                        entry->lo += entry->hi;
                    } else if (entry->lo >= entry->hi) {
                        entry->lo -= entry->hi;
                    }
                    patchTileSizes(pal, entry->lo, -1, -1, -1);
                    break;
                case 11:
                    entry->lo += entry->step;
                    if (entry->lo < 0) {
                        entry->lo += entry->hi;
                    } else if (entry->lo >= entry->hi) {
                        entry->lo -= entry->hi;
                    }
                    patchTileSizes(pal, -1, entry->lo, -1, -1);
                    break;
                case 13:
                    entry->lo += entry->step;
                    if (entry->lo < 0) {
                        entry->lo += entry->hi;
                    } else if (entry->lo >= entry->hi) {
                        entry->lo -= entry->hi;
                    }
                    patchTileSizes(pal, entry->lo, -1, -1, -1);
                    break;
                case 12:
                    entry->lo -= entry->step;
                    if (entry->lo < 0) {
                        entry->lo += entry->hi;
                    } else if (entry->lo >= entry->hi) {
                        entry->lo -= entry->hi;
                    }
                    patchTileSizes(pal, -1, entry->lo, -1, -1);
                    break;
                }
            }
        }
    }
}

