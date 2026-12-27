#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void func_80009B80(void *);
void func_8000A080(s32);
void initLoadBuffers(s32);
extern s32 osTvType;
extern u8 gTvConfigTable[];
extern u8 gFrameSwapTicks[];
extern s32 gDisplayModeValue;
extern u8 gMenuListIndex[];
extern u8 gDisplayYScale[];
extern u8 gSchedulerState[];
extern u8 D_8001FF68[];
extern u8 gMainMsgQueue[];
extern u8 gLastTaskTicks[];
extern u8 gRaceTimingBlock[];
extern u8 D_80020AC0[];
extern u8 *gDisplayConfig;
extern u8 gLoadDoneMesgQueue[];
extern u8 gMainThread[];
extern u8 gRacerReadyBlock[];
extern u8 gGameEntryThread[];
extern u8 gSaveSlotBuffers[];
extern u8 *D_80141FC8;
extern s16 D_80141FCC;
extern s32 gFrameEntries;
extern u8 *D_80142060;
extern s16 D_80142064;
extern s32 D_80142084;

/* Boot-time display setup: resets the per-subsystem state words, picks the TV-mode config from gTvConfigTable, and points the load buffers into gSaveSlotBuffers. */ void initDisplayConfig(void) {
    u8 *bufBase;
    u8 *tvConfig;
    s32 mode;
    s32 viWidthVal;
    s32 doneQueueVal;
    s32 viLineVal;
    u8 *doneQueueSlot;

    *(s32 *)gSaveSlotBuffers = 0;
    *(s32 *)(gFrameSwapTicks + 0x1208) = 0;
    *(s32 *)(gRaceTimingBlock + 4) = 1;
    *(s32 *)(gDisplayYScale + 4) = 1;
    *(s32 *)(D_80020AC0 + 4) = 3;
    *(s32 *)(gMainThread + 0x1B0) = 0;
    *(s32 *)(gMainMsgQueue + 0x34) = 0;
    *(s32 *)(gFrameSwapTicks + 0x120C) = 0;
    *(s32 *)(D_8001FF68 + 0x104) = 0;
    if (osTvType == 1) {
        mode = 2;
    } else {
        mode = (-(osTvType != 0) & 0x1E) | 0x10;
    }
    tvConfig = gTvConfigTable + mode * 0x50;
    gDisplayConfig = tvConfig;
    func_80009B80(tvConfig);
    func_8000A080(1);
    viLineVal = *(s32 *)(gDisplayConfig + 0x30);
    viWidthVal = *(s32 *)(gDisplayConfig + 0x2C);
    mode = 0x2C0259;
    do {
        *(s32 *)gRaceTimingBlock = viLineVal;
    } while (0);
    *(s32 *)gDisplayYScale = viWidthVal;
    *(s32 *)gRacerReadyBlock = mode;
    mode = 0x358;
    gDisplayModeValue = mode;
    mode = 0xC;
    *(s16 *)(D_80020AC0 + 8) = mode;
    mode = 0xA;
    *(s16 *)(gMenuListIndex + 4) = mode;
    initLoadBuffers(viWidthVal);
    doneQueueSlot = *(u8 * *)(gSchedulerState + 0x290);
    doneQueueVal = *(s32 *)(gLoadDoneMesgQueue + 0x18);
    D_80141FCC = 2;
    bufBase = gSaveSlotBuffers + 0x8C10;
    D_80142064 = 2;
    do {
    D_80142060 = gSaveSlotBuffers + 0x16E90;
    *(u8 **)(gFrameSwapTicks + 0x11B8) = bufBase + 0x180;
    *(u8 **)(gRacerReadyBlock + 4) = bufBase + 0x5900;
    D_80141FC8 = bufBase;
    *(u8 **)(gGameEntryThread + 0x1B0) = bufBase;
    *(u8 **)(gLastTaskTicks + 4) = bufBase + 0xB080;
    } while (0);
    *(u8 * *)&gFrameEntries = doneQueueSlot;
    *(s32 *)&D_80142084 = doneQueueVal;
}

