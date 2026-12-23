#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s8 c[6];
} Six;

typedef struct {
    u8 pad0;
    u8 flags;
    u8 name[0xA];
    Six preset;
    u8 b12;
    u8 pad13;
    u32 bits;
    u8 pad18[0x5DC - 0x18];
} SaveRec;

typedef struct {
    u8 pad[0x1C];
    SaveRec *rec;
    u8 pad20[0x10];
} PlayerRec;

void func_800821E4(void);
void resetGameFlags(void);
void generateDefaultRecords(void);
void sprintfFormat(u8 *dest, u8 *fmt, ...);
u8 *copyString(u8 *dst, u8 *src);
void markSaveRange(s32 addr, s32 size);
void resetTextBuffer(void *obj, u32 index);
void initWindowFlagMask(void *window);
void resetWindowRecords(void *window);
void initSlotFlags(s32 slot, s32 mode);

extern Six gResetPresets;
extern Six gDefaultPresets[];
extern s8 gMenuResetPending;
extern s16 gAnimGroupCount;
extern s16 playerCount;
extern s8 D_8014B7A0[];
extern SaveRec gPendingSaveRecData[];
extern s16 gPendingSaveSlots[];
extern s16 gPendingSaveRecs[];
extern u8 D_800D73D8[];
extern PlayerRec D_800954D0[];
extern s16 gDisplayMode;
extern s8 D_800EC8A0;
extern s32 D_80142738;

void func_80094D00(void) {
    u8 buf[16];
    s32 i;
    s32 j;

    func_800821E4();
    gResetPresets.c[0] = 0;
    gResetPresets.c[1] = 1;
    gResetPresets.c[2] = 0xA;
    gResetPresets.c[3] = 7;
    gResetPresets.c[4] = 8;
    gResetPresets.c[5] = 2;
    for (i = 0; i < 4; i++) {
        gDefaultPresets[i] = gResetPresets;
    }
    resetGameFlags();
    gMenuResetPending = 0;
    gAnimGroupCount = 1;
    playerCount = 1;
    generateDefaultRecords();
    D_8014B7A0[0] = 0;
    D_8014B7A0[1] = 0;
    D_8014B7A0[2] = 0;
    D_8014B7A0[3] = 0;
    D_8014B7A0[4] = 0;
    D_8014B7A0[5] = 0;
    D_8014B7A0[6] = 0;
    D_8014B7A0[7] = 1;
    D_8014B7A0[8] = 0;
    D_8014B7A0[9] = 0;
    D_8014B7A0[10] = 0;
    D_8014B7A0[11] = 0;
    D_8014B7A0[12] = 1;
    D_8014B7A0[13] = 1;
    D_8014B7A0[14] = 1;
    D_8014B7A0[15] = 1;
    for (i = 0; i < 2; i++) {
        gPendingSaveSlots[i] = -1;
        gPendingSaveRecs[i] = 0;
        sprintfFormat(buf, D_800D73D8, i + 1);
        copyString(gPendingSaveRecData[i].name, buf);
        gPendingSaveRecData[i].flags |= 1;
        markSaveRange((s32) &gPendingSaveRecData[i].flags, 1);
        gPendingSaveRecData[i].flags &= ~2;
        markSaveRange((s32) &gPendingSaveRecData[i].flags, 1);
        gPendingSaveRecData[i].bits &= ~0x1F;
        markSaveRange((s32) &gPendingSaveRecData[i].bits, 4);
        gPendingSaveRecData[i].bits = (gPendingSaveRecData[i].bits & ~0x100000) | 0x100000;
        markSaveRange((s32) &gPendingSaveRecData[i].bits, 4);
        gPendingSaveRecData[i].b12 &= 0xF0;
        markSaveRange((s32) &gPendingSaveRecData[i].b12, 1);
        for (j = 0; j < 5; j++) {
            resetTextBuffer(&gPendingSaveRecData[i], j);
        }
        gPendingSaveRecData[i].preset = gResetPresets;
        initWindowFlagMask(&gPendingSaveRecData[i]);
        resetWindowRecords(&gPendingSaveRecData[i]);
        D_800954D0[i].rec = &gPendingSaveRecData[i];
    }
    initSlotFlags(0, -1);
    gDisplayMode = -1;
    D_800EC8A0 = 0;
    D_80142738 = 3;
}

