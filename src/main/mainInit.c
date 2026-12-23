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
extern char gScheduler[];
extern char D_8001FF68[];
extern f32 gConeAngleDeg;
extern char D_80020078[];
extern char D_800200B8[];
extern char D_800200E0[];
extern char D_800200F8[];
extern char D_800211D8[];
extern char D_80022B08[];
extern char saveSlotBuffers[];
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
    osCreateMesgQueue(D_800200F8, D_800211D8, 8);
    osCreateMesgQueue(D_80022B08, D_8001E600, 8);
    osCreateMesgQueue(D_80020078, D_8001FF68, 0x3C);
    osCreateMesgQueue(D_800200E0, D_800200B8, 8);
    if (osTvType == 1) {
        schedTvMode = 2;
    } else {
        schedTvMode = (-(osTvType != 0) & 0x1E) | 0x10;
    }
    scInit(gScheduler, saveSlotBuffers, 0xE, schedTvMode, 1);
    osScAddClient(gScheduler, &schedClient, D_80020078);
    osInvalICache(initDisplayConfig, data_800D23F0 - initDisplayConfig);
    osInvalDCache(D_800D23F0, D_800DD620 - D_800D23F0);
    osPiStartDma(dmaBuf, 0, 0, D_1CD60, D_80053710, D_A6C70 - D_1CD60, D_800200F8);
    bzero(gPakMutexQueue, D_8016E1C0 - gPakMutexQueue);
    osRecvMesg(D_800200F8, 0, 1);
    mainThreadLoop(arg0);
}

