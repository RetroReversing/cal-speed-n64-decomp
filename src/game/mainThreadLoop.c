#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef void *OSMesg;
typedef u64 OSTime;

extern int gSfxMuted;
extern volatile s32 D_8001F804;
extern s32 D_8001F808;
extern volatile u8 D_8001E624;
extern s32 D_8001FF4C;
extern volatile u8 gGfxTaskIndex;
extern volatile s32 gRaceTimingBlock;
extern s16 gRacerReady;
extern u8 D_80020120;
extern volatile u8 D_80020148;
extern volatile u32 gFrameTicks;
extern volatile s32 gVsyncsSinceFrame;
extern f32 gFrameDeltaSec;
extern s32 lastFrameTime;
extern s32 osTvType;
extern u64 frameStartTime;
extern s32 gMenuListIndex;
extern volatile s32 gDisplayYScale;
extern u8 gMainMsgQueue[];
extern s32 D_800200A8;
extern u8 gFrameRequestQueue[];
typedef struct { u8 pad[0x2C]; s32 f2C; s32 f30; u8 pad34[0xC]; s32 f40; s32 f44; } Rec_ACC;
extern Rec_ACC *gDisplayConfig;
extern u8 gLoadDoneMesgQueue[];
extern u8 gGameEntryThread[];
extern u32 gGfxTasksPending;
extern s32 D_800553D0;
extern u8 D_800F5F50[];
extern u8 gSaveThread[];
extern u16 gFrameCount;
extern s32 D_80134800;
extern s16 D_801410F0;
extern u8 gSfxSlots[];
typedef struct { u8 b[0x98]; } TaskBuf;
extern TaskBuf gGfxTasks[];
extern s32 gfxViewportMinX;
extern u8 D_8014A758[];
extern s32 gNextEntryIndex;
extern u8 D_8016D768[];
void musicThreadMain(void *);
void pakPollThread(void *);
void gameThreadMain(void *);
void loadRequestThread(void *);

void initDisplayConfig(void);
void initAudioSystem(void);
void callNoopFrameHook(void);
void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
void osCreateMesgQueue(void *, void *, s32);
s32 osSendMesg(void *, void *, s32);
s32 osRecvMesg(void *, OSMesg *, s32);
void osStartThread(void *);
void gfxStartFrame(void);
void *endGfxDisplayList(void);
s32 readViCounter(void);
s32 readViCurrCounter(void);
OSTime osGetTime(void);
void buildFrameDisplayList(TaskBuf *);
void submitGfxTask(TaskBuf *);
void func_8000A080(s32);
void probeControllerPaks(void);

/* Main thread: starts the load, music and game threads, waits for the game's ready message, then dispatches VI retrace, frame-done and GFX task messages for the rest of the run. */ void mainThreadLoop(s32 threadArg) {
    OSMesg mesg;
    s32 viCount;

    mesg = NULL;
    initDisplayConfig();
    if (gSfxMuted == 0) {
        initAudioSystem();
    }
    callNoopFrameHook();
    osCreateThread(D_800F5F50, 8, loadRequestThread, NULL, &gfxViewportMinX, 3);
    osCreateMesgQueue(gLoadDoneMesgQueue, gMainMsgQueue + 0x3C, 1);
    osSendMesg(gLoadDoneMesgQueue, NULL, 1);
    osStartThread(D_800F5F50);
    osCreateThread(D_8014A758, 9, musicThreadMain, NULL, gSfxSlots, 7);
    osStartThread(D_8014A758);
    osCreateThread(D_8016D768, 5, gameThreadMain, NULL, &gNextEntryIndex, 10);
    osStartThread(D_8016D768);
    gfxStartFrame();
    D_801410F0 = 0xABF;
    if (D_8001F808 == 0) {
        osStartThread(gGameEntryThread);
    }
    do {
        osRecvMesg(gMainMsgQueue, &mesg, 1);
    } while (*(s16 *) mesg != 0xABE);
    D_8001E624 = 0;
    osCreateThread(gSaveThread, 2, pakPollThread, NULL, &gFrameCount, 8);
    endGfxDisplayList();
    D_800200A8 = D_8001FF4C;
    for (;;) {
        osRecvMesg(gMainMsgQueue, &mesg, 1);
        switch (*(s16 *) mesg) {
        case 4:
            gDisplayConfig->f30 = gRaceTimingBlock;
            gDisplayConfig->f2C = gDisplayYScale;
            gDisplayConfig->f44 = gRaceTimingBlock;
            gDisplayConfig->f40 = gDisplayYScale;
            func_8000A080(1);
            gRacerReady = 0;
            probeControllerPaks();
            for (;;) {
            }
        case 1:
            viCount = readViCounter();
            if (viCount == readViCurrCounter() && D_80020120 == 0 && D_80020148 == 0 && D_8001E624 == 0
                && ((gGfxTasksPending < 2 && gMenuListIndex != 0) || (gGfxTasksPending == 0 && gMenuListIndex == 0))) {
                D_80134800 = 0;
                frameStartTime = osGetTime();
                gFrameTicks = D_8001FF4C - D_800200A8;
                D_800200A8 = D_8001FF4C;
                gVsyncsSinceFrame = 0;
                if (osTvType != 0) {
                    gFrameDeltaSec = gFrameTicks * 0.016666668f;
                } else {
                    gFrameDeltaSec = gFrameTicks * 0.02f;
                }
                buildFrameDisplayList(&gGfxTasks[(s8) gGfxTaskIndex]);
                D_80020148 = 1;
                osSendMesg(gFrameRequestQueue, &D_801410F0, 1);
                D_8001F804++;
            }
            gVsyncsSinceFrame++;
            break;
        case 0xABE:
            D_8001E624 = 0;
            submitGfxTask(&gGfxTasks[(s8) gGfxTaskIndex]);
            gGfxTaskIndex ^= 1;
            gGfxTasksPending++;
            break;
        case 2:
            lastFrameTime = osGetTime() - frameStartTime;
            D_800553D0 ^= 1;
            gGfxTasksPending--;
            func_8000A080(0);
            break;
        }
    }
}

