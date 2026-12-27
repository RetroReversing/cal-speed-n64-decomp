#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct Client {
    struct Client *next;
    void *msgQ;
} Client;

typedef struct {
    char pad0[0x260];
    Client *clientList;
    char pad264[0x10];
    s32 curRSPTask;
    s32 curRDPTask;
    char pad27C[0x4];
    s32 m280;
} Sched;

typedef struct {
    char pad0[0x2C];
    s32 m2C;
    s32 m30;
    char pad34[0xC];
    s32 m40;
    s32 m44;
} Rec_80020ACC;

void __scHandleRDP(void *sc);
s32 osRecvMesg(void *, void *, s32);
void scMainLoop(void *);
void scHandleTaskDone(void *);
void scHandleMessage(void *, s32);
void scStartTasks(void *, s32, s32);
s32 __scSchedule(void *, s32 *, s32 *, s32);
u64 osGetTime(void);
s32 osJamMesg(void *, void *, s32);
extern s32 osTvType;
extern u64 frameStartTime;
extern s32 gDisplayModeValue;
extern s32 gMenuListIndex;
extern volatile s32 gDisplayYScale;
extern volatile s32 gFrameElapsedTicks;
extern volatile s32 gRaceTimingBlock;
extern f32 gGameTimeShadow;
extern Rec_80020ACC *gDisplayConfig;
extern volatile s32 gRacerReadyBlock;

/* Scheduler thread loop: handles the retrace, RDP-done, task and frame-sync messages, advancing the frame time and starting the next RSP and RDP tasks as they become free. */ void scEventLoop(void *arg) {
    s32 message;
    s32 queuedMsg;
    s32 rspTask;
    s32 rdpTask;
    s32 idleMask;
    Sched *sc = (Sched *) arg;
    Client *client;
    f32 frameTime;

    while (1) {
        osRecvMesg((u8 *) sc + 0x40, &message, 1);
        switch (message) {
        case 0x29A:
            frameTime = gGameTimeShadow;
            if (osTvType != 0) {
                gGameTimeShadow = frameTime + 0.016666668f;
            } else {
                gGameTimeShadow = frameTime + 0.02f;
            }
            scMainLoop(sc);
            break;
        case 0x29B:
            scHandleTaskDone(sc);
            break;
        case 0x29C:
            gFrameElapsedTicks = osGetTime() - frameStartTime;
            __scHandleRDP(sc);
            break;
        case 0x29E:
            rspTask = 0;
            rdpTask = 0;
            while (osRecvMesg((u8 *) sc + 0x78, &queuedMsg, 0) != -1) {
                scHandleMessage(sc, queuedMsg);
            }
            if (gMenuListIndex == 0) {
                sc->m280 = 0;
            }
            idleMask = (sc->curRSPTask == 0) << 1;
            if (sc->curRDPTask == 0) {
                idleMask |= 1;
            }
            if (__scSchedule(sc, &rspTask, &rdpTask, idleMask) != idleMask) {
                scStartTasks(sc, rspTask, rdpTask);
            }
            break;
        case 0x29D:
            gDisplayConfig->m30 = gRaceTimingBlock;
            gDisplayConfig->m2C = gDisplayYScale;
            gDisplayConfig->m44 = gRaceTimingBlock;
            gDisplayConfig->m40 = gDisplayYScale;
            gRacerReadyBlock = gRaceTimingBlock;
            gDisplayModeValue = gDisplayYScale;
            for (client = sc->clientList; client != 0; client = client->next) {
                osJamMesg(client->msgQ, (u8 *) sc + 0x20, 1);
            }
            break;
        }
    }
}

