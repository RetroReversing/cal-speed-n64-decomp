#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
u8 setActiveEntryIndex(u8);
void applyValueByMode(s16, s16, s32);
void sprintfFormat(void *arg0, void *arg1, ...);
s32 func_8006B180(s32);
extern char D_8008A6D4[][0x14];
extern s32 D_8008A878;
extern s16 D_8008A87A;
extern s32 D_8008A87C;
extern s16 D_8008A87E;
typedef struct { u8 pad0; char name[10]; u8 car; u8 pad0C[8]; s8 points; u8 pad15[3]; } Rec;
typedef struct { u8 hdr[0x3C]; Rec rec[6][8]; u8 pad[0x500 - 0x3C - 6 * 0xC0]; u32 time[8]; } Table;
extern Table *gColorLookupTable;
extern char D_800D6930[];
extern char D_800D693C[];
extern char D_800D6940[];
extern char D_800D6948[];
extern s16 playerCount;
extern s16 gDisplayMode;
typedef struct { s32 idx[8]; u32 key[8]; } SortBuf;
extern SortBuf standingsSortBuf;

/* Draws the standings screen: the title, then eight result rows in two columns, each with its position, driver or player name, and either the lap time or the points. */ void drawStandingsRows(void) {
    char buf[24];
    s32 i;
    s32 rowY;
    u32 timeRaw;
    s32 seconds;
    u32 minutes;

    setActiveEntryIndex(2);
    func_8006B180(8);
    applyValueByMode((s16)(D_8008A878 + 0x37), D_8008A87E, (s32)D_800D6930);
    rowY = D_8008A87C + 0x14;
    setActiveEntryIndex(1);
    for (i = 0; i < 4; i++) {
        sprintfFormat(buf, D_800D693C, i + 1);
        func_8006B180(8);
        applyValueByMode(D_8008A87A, rowY, (s32)buf);
        func_8006B180(1);
        if (standingsSortBuf.idx[i] == 0 || (playerCount >= 2 && standingsSortBuf.idx[i] == 1)) {
            applyValueByMode(D_8008A878 + 8, rowY, (s32)gColorLookupTable->rec[gDisplayMode][standingsSortBuf.idx[i]].name);
        } else {
            applyValueByMode(D_8008A878 + 8, rowY, (s32)D_8008A6D4[gColorLookupTable->rec[gDisplayMode][standingsSortBuf.idx[i]].car]);
        }
        if (gDisplayMode == 3) {
            timeRaw = gColorLookupTable->time[standingsSortBuf.idx[i]];
            minutes = timeRaw >> 26;
            seconds = (timeRaw << 6) >> 20;
            if (seconds < 10) {
                sprintfFormat(buf, D_800D6940, minutes, seconds);
            } else {
                sprintfFormat(buf, D_800D6948, minutes, seconds);
            }
            applyValueByMode(D_8008A878 + 0x3C, rowY, (s32)buf);
        } else {
            sprintfFormat(buf, D_800D693C, gColorLookupTable->rec[gDisplayMode][standingsSortBuf.idx[i]].points);
            applyValueByMode(D_8008A878 + 0x41, rowY, (s32)buf);
        }
        rowY += 10;
    }
    rowY = D_8008A87C + 0x14;
    for (i = 4; i < 8; i++) {
        sprintfFormat(buf, D_800D693C, i + 1);
        func_8006B180(8);
        applyValueByMode(D_8008A878 + 0x61, rowY, (s32)buf);
        func_8006B180(1);
        if (standingsSortBuf.idx[i] == 0 || (playerCount >= 2 && standingsSortBuf.idx[i] == 1)) {
            applyValueByMode(D_8008A878 + 0x69, rowY, (s32)gColorLookupTable->rec[gDisplayMode][standingsSortBuf.idx[i]].name);
        } else {
            applyValueByMode(D_8008A878 + 0x69, rowY, (s32)D_8008A6D4[gColorLookupTable->rec[gDisplayMode][standingsSortBuf.idx[i]].car]);
        }
        if (gDisplayMode == 3) {
            timeRaw = gColorLookupTable->time[standingsSortBuf.idx[i]];
            minutes = timeRaw >> 26;
            seconds = (timeRaw << 6) >> 20;
            if (seconds < 10) {
                sprintfFormat(buf, D_800D6940, minutes, seconds);
            } else {
                sprintfFormat(buf, D_800D6948, minutes, seconds);
            }
            applyValueByMode(D_8008A878 + 0x99, rowY, (s32)buf);
        } else {
            sprintfFormat(buf, D_800D693C, gColorLookupTable->rec[gDisplayMode][standingsSortBuf.idx[i]].points);
            applyValueByMode(D_8008A878 + 0xA2, rowY, (s32)buf);
        }
        rowY += 10;
    }
}

