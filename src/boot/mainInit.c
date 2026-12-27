#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void osScAddClient();
void osCreateMesgQueue();
s32 osRecvMesg();
s32 osPiStartDma();
s32 bzero();
s32 scInit();
s32 setFpuControl();
s32 mainThreadLoop();
s32 osInvalDCache();
s32 osInvalICache();
extern char D_1CD60[];
extern s32 osTvType;
extern char D_8001E600[];
extern char gSchedulerState[];
extern char D_8001FF68[];
extern f32 gConeAngleDeg;
extern char gMainMsgQueue[];
extern char gFrameRequestMsgBuf[];
extern char gFrameRequestQueue[];
extern char gDmaDoneQueue[];
extern char D_800211D8[];
extern char gAuxMsgQueue[];
extern char gSaveSlotBuffers[];
extern char D_800D23F0[];
extern char gPakMutexQueue[];
extern char D_8016E1C0[];
extern char D_A6C70[];
extern char initDisplayConfig[];
extern char D_80053710[];
extern char data_800D23F0[];
extern char D_800DD620[];

/* Boot setup: FPU control, message queues, scheduler, copies code to RAM, then runs the main loop. */ void mainInit(s32 arg0) {
    char dmaBuf[0x18];
    s32 schedClient;
    s32 schedTvMode;

    setFpuControl(0x01000E00);
    gConeAngleDeg = 90.0f;
    osCreateMesgQueue(gDmaDoneQueue, D_800211D8, 8);
    osCreateMesgQueue(gAuxMsgQueue, D_8001E600, 8);
    osCreateMesgQueue(gMainMsgQueue, D_8001FF68, 0x3C);
    osCreateMesgQueue(gFrameRequestQueue, gFrameRequestMsgBuf, 8);
    if (osTvType == 1) {
        schedTvMode = 2;
    } else {
        schedTvMode = (-(osTvType != 0) & 0x1E) | 0x10;
    }
    scInit(gSchedulerState, gSaveSlotBuffers, 0xE, schedTvMode, 1);
    osScAddClient(gSchedulerState, &schedClient, gMainMsgQueue);
    osInvalICache(initDisplayConfig, data_800D23F0 - initDisplayConfig);
    osInvalDCache(D_800D23F0, D_800DD620 - D_800D23F0);
    osPiStartDma(dmaBuf, 0, 0, D_1CD60, D_80053710, D_A6C70 - D_1CD60, gDmaDoneQueue);
    bzero(gPakMutexQueue, D_8016E1C0 - gPakMutexQueue);
    osRecvMesg(gDmaDoneQueue, 0, 1);
    mainThreadLoop(arg0);
}

