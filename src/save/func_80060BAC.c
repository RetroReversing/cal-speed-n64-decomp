#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { s32 idx[8]; u32 key[8]; } SortBuf;
typedef struct { u8 pad0[0x10]; s16 rank; u8 pad12; u8 b13; u8 b14; u8 b15; u8 pad16[2]; } Entry;
typedef struct { Entry e[8]; } Block;
typedef struct { u8 pad0[0x3C]; Block blocks[5]; } Save;
typedef struct { f32 time; u8 pad[0x2C4]; } RaceTime;
extern SortBuf standingsSortBuf;
extern s8 *gColorLookupTable;
extern s16 gDisplayMode;
extern s16 playerCount;
extern u8 D_80061918[];
extern s8 D_800D2630[];
extern RaceTime D_80151C04[];
void markSaveRange(s8 *addr, s32 size);
void noopSaveHook(void);

/* Writes a finished race into the save: ranks the eight standings by time or points for the current display mode, stores the ranks and best times, and logs the entry in the recent-results ring. */ void func_80060BAC(s8 *save, s32 recordType, u8 *placeIdx) {
    s32 i, j;
    s32 n;
    s8 cnt;
    s32 limit;
    u32 otherKey;
    s32 tmpIdx;
    u32 key;
    u32 *keyPtr;
    s16 displayMode;
    u32 min, sec, hun, w;
    u32 m, sc, h;
    u32 w2;
    s8 *e;
    s8 *tbl;

    n = 8;
    for (i = 0; i < n; i++) {
        e = save + (gDisplayMode * 0xC0 + 0x3C) + i * 0x18;
        e[0x13] = D_80061918[placeIdx[i]];
        e[0x14] += D_80061918[placeIdx[i]];
        e[0x15] += D_80061918[placeIdx[i]];
    }
    displayMode = gDisplayMode;
    for (i = 0; i < 8; i++) {
        standingsSortBuf.idx[i] = i;
        keyPtr = &standingsSortBuf.key[i];
        if (displayMode == 3) {
            min = D_80151C04[i].time / 60.0f;
            sec = (u32) D_80151C04[i].time % 60;
            hun = (u32) (D_80151C04[i].time * 100.0f) % 100;
            if (min == 0 && sec == 0 && hun == 0) {
                if (i == 0 || (i == 1 && playerCount >= 2)) {
                    min = 5;
                } else {
                    min = 4;
                }
            }
            tbl = save;
            w = ((u32 *) tbl)[i + 0x140];
            m = (w >> 26) + min;
            sc = ((w << 6) >> 20) + sec;
            h = (w & 0x3FFF) + hun;
            standingsSortBuf.key[i] = (m << 26) | (sc << 14) | h;
        } else {
            tbl = gColorLookupTable;
            standingsSortBuf.key[i] = (tbl + (displayMode * 0xC0 + i * 0x18))[0x50];
        }
    }
    for (i = 0; i < 7; i++) {
        for (j = i + 1; j < 8; j++) {
            if (gDisplayMode == 3) {
                if (standingsSortBuf.key[j] < standingsSortBuf.key[i]) {
                    tmpIdx = standingsSortBuf.idx[j];
                    otherKey = standingsSortBuf.key[j];
                    standingsSortBuf.idx[j] = standingsSortBuf.idx[i];
                    standingsSortBuf.key[j] = standingsSortBuf.key[i];
                    standingsSortBuf.idx[i] = tmpIdx;
                    standingsSortBuf.key[i] = otherKey;
                }
            } else {
                if (standingsSortBuf.key[j] > standingsSortBuf.key[i]) {
                    tmpIdx = standingsSortBuf.idx[j];
                    otherKey = standingsSortBuf.key[j];
                    standingsSortBuf.idx[j] = standingsSortBuf.idx[i];
                    standingsSortBuf.key[j] = standingsSortBuf.key[i];
                    standingsSortBuf.idx[i] = tmpIdx;
                    standingsSortBuf.key[i] = otherKey;
                }
            }
        }
    }
    for (i = 0; i < 8; i++) {
        ((Save *) save)->blocks[gDisplayMode].e[standingsSortBuf.idx[i]].rank = i + 1;
    }
    markSaveRange(save + (gDisplayMode * 0xC0 + 0x3C), 0xC0);
    switch (recordType) {
    case 0:
        (save + save[0x3FE])[0x40A] = *placeIdx + 1;
        markSaveRange(save + (save[0x3FF] + 0x40A), 1);
        if (save[0x3FE] >= 5) {
            noopSaveHook();
        }
        if (++save[0x3FE] == 5) {
            save[0x3FE] = 0;
            save[0x3FF]++;
        }
        break;
    case 1:
        (save + save[0x411])[0x41D] = *placeIdx + 1;
        markSaveRange(save + (save[0x412] + 0x41D), 1);
        if (save[0x411] >= 5) {
            noopSaveHook();
        }
        if (++save[0x411] == 5) {
            save[0x411] = 0;
            save[0x412]++;
        }
        break;
    case 2:
        (save + save[0x424])[0x430] = *placeIdx + 1;
        markSaveRange(save + (save[0x425] + 0x430), 1);
        if (save[0x424] >= 5) {
            noopSaveHook();
        }
        if (++save[0x424] == 5) {
            save[0x424] = 0;
            save[0x425]++;
        }
        break;
    case 3:
        save[0x43A]++;
        for (i = 0; i < 8; i++) {
            min = D_80151C04[i].time / 60.0f;
            sec = (u32) D_80151C04[i].time % 60;
            hun = (u32) (D_80151C04[i].time * 100.0f) % 100;
            if (min == 0 && sec == 0 && hun == 0) {
                if (i == 0 || (i == 1 && playerCount >= 2)) {
                    min = 5;
                } else {
                    min = 4;
                }
            }
            tbl = save;
            w2 = ((u32 *) tbl)[i + 0x140];
            m = (w2 >> 26) + min;
            sc = ((w2 << 6) >> 20) + sec;
            h = (w2 & 0x3FFF) + hun;
            if (h >= 100) {
                h -= 100;
                sc++;
            }
            if (sc >= 60) {
                sc -= 60;
                m++;
            }
            ((u32 *) (save + 0x500))[i] = (m << 26) | (sc << 14) | h;
        }
        break;
    case 4:
        (save + save[0x523])[0x52F] = *placeIdx + 1;
        markSaveRange(save + (save[0x524] + 0x52F), 1);
        if (save[0x523] >= 3) {
            noopSaveHook();
        }
        cnt = save[0x523] + 1;
        limit = D_800D2630[save[0x524] * 33];
        save[0x523] = cnt;
        if (cnt == limit) {
            save[0x523] = 0;
            save[0x524]++;
        }
        break;
    }
}

