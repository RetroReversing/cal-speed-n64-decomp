#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef void *OSMesg;
typedef u64 OSTime;
typedef struct {
    s32 w[6];
} OSMesgQueue;
typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;
typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 errno;
} OSContPad;
typedef struct {
    u8 a;
    u8 b;
} ByteFlags;
typedef struct {
    s32 w[2];
} OSScClient;

extern void setFpuControl(s32);
extern void osCreateMesgQueue(OSMesgQueue *, OSMesg *, s32);
extern void osSetEventMesg(s32, OSMesgQueue *, OSMesg);
extern void pakMutexLock(void);
extern void pakMutexUnlock(void);
extern s32 osContInit(OSMesgQueue *, u8 *, OSContStatus *);
extern void resetRaceTime(void);
extern void osScAddClient(void *, OSScClient *, OSMesgQueue *);
extern OSTime osGetTime(void);
extern s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32);
extern s32 osContStartQuery(OSMesgQueue *);
extern void osContGetQuery(OSContStatus *);
extern s32 osContStartReadData(OSMesgQueue *);
extern void osContGetReadData(OSContPad *);
extern void tickRaceFrame(void);

extern OSMesgQueue schedMesgQueue;
extern OSMesg D_8016E130[8];
extern OSMesgQueue siMesgQueue;
extern OSMesg D_80141118[8];
extern s16 D_80134848;
extern u8 D_800553D4;
extern OSContStatus contStatus[4];
extern volatile ByteFlags gPadStickRangeX[4];
extern volatile s8 contSlot[4];
extern s16 gRacerReady;
extern u8 gSchedulerState[];
extern u32 D_80134800;
extern u8 contResetRequest;
extern u8 raceTickBlocked;
extern u64 frameStartTime;
extern s32 D_80141B58;
extern s32 D_800F5F38;
extern OSContPad contPadData[4];
extern u8 gSaveNoData;
extern u8 D_801410DC[4];

/* Main game thread: waits on the scheduler and controller queues each frame, reads the pads (re-querying the controllers after a reset request), tracks which slots are connected, and ticks the race when it is not blocked. */
void gameThreadMain(void) {
    OSScClient client;
    OSMesg msg;
    OSTime t;
    s32 i;

    msg = NULL;
    setFpuControl(0x01000E00);
    osCreateMesgQueue(&schedMesgQueue, D_8016E130, 8);
    osCreateMesgQueue(&siMesgQueue, D_80141118, 8);
    {
        s16 *p = &D_80134848;
        *p = 5;
        osSetEventMesg(5, &siMesgQueue, p);
    }
    pakMutexLock();
    osContInit(&siMesgQueue, &D_800553D4, contStatus);
    pakMutexUnlock();
    for (i = 0; i < 4;) {
        gPadStickRangeX[i].a = gPadStickRangeX[i].b = 0x46;
        if (((D_800553D4 >> i) & 1) && !(contStatus[i].errno & 8)) {
            contSlot[i] = i;
        } else {
            contSlot[i] = -1;
        }
        i++;
    }
    gRacerReady = 0;
    resetRaceTime();
    osScAddClient(gSchedulerState, &client, &schedMesgQueue);
    for (;;) {
        D_80134800 += osGetTime() - t;
        osRecvMesg(&schedMesgQueue, &msg, 1);
        t = osGetTime();
        while (osRecvMesg(&schedMesgQueue, &msg, 0) != -1) {
        }
        pakMutexLock();
        osRecvMesg(&siMesgQueue, &msg, 0);
        if (contResetRequest != 0) {
            osContStartQuery(&siMesgQueue);
            do {
                osRecvMesg(&siMesgQueue, &msg, 1);
            } while (*(s16 *) msg != 5);
            osContGetQuery(contStatus);
            for (i = 0; i < 4; i++) {
                if (!(contStatus[i].errno & 8)) {
                    contSlot[i] = i;
                } else {
                    contSlot[i] = -1;
                }
            }
            contResetRequest = 0;
            raceTickBlocked = 0;
        }
        i = 3;
        do {
        } while (--i >= 0);
        D_80141B58 = t - frameStartTime;
        i = osContStartReadData(&siMesgQueue);
        if (i != 0) {
            pakMutexUnlock();
            continue;
        }
        D_80134800 += osGetTime() - t;
        osRecvMesg(&siMesgQueue, &msg, 1);
        t = osGetTime();
        D_800F5F38 = osGetTime() - frameStartTime;
        osContGetReadData(contPadData);
        pakMutexUnlock();
        for (i = 0; i < 4; i++) {
            if (contSlot[i] != -1) {
                gSaveNoData = 0;
                D_801410DC[i] = 1;
                if (contPadData[i].errno & 8) {
                    D_801410DC[i] = 0;
                    if (D_801410DC[0] == 0 && D_801410DC[1] == 0 && D_801410DC[2] == 0 && D_801410DC[3] == 0) {
                        gSaveNoData = 1;
                    }
                    gPadStickRangeX[i].a = gPadStickRangeX[i].b = 0x46;
                }
            }
        }
        if (raceTickBlocked == 0) {
            tickRaceFrame();
        }
    }
}
