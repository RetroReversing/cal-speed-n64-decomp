#include "common.h"

typedef struct OSMesgQueue_s OSMesgQueue;
typedef void *OSMesg;

typedef struct {
    u16 state;
    u16 retraceCount;
    void *framep;
    void *modep;
    u32 control;
    OSMesgQueue *msgq;
    OSMesg msg;
} __OSViContext;

typedef struct {
    s32 active;
    void *thread;
    OSMesgQueue *cmdQueue;
    OSMesgQueue *evtQueue;
} OSDevMgr;

extern u16 gViRetraceCountdown;
extern u32 viRetraceTotal, viLastCount;
extern u64 viCountTotal;
void *__osViGetCurrent(void);
void __osViSwapContext(void);
u32 osGetCount(void);
void __osTimerInterrupt(void);
void osRecvMesg(OSMesgQueue *, void *, s32);
void osSendMesg(OSMesgQueue *, OSMesg, s32);

/* VI manager thread. Blocks on the event queue; each VI retrace (message 13)
   swaps the VI context, counts down gViRetraceCountdown and notifies the current
   context's queue when it reaches zero. Retrace and cycle counters are updated
   on each retrace. Timer messages (14) go to the OS timer code. */
void viMgrMain(void *mgr_arg) {
    OSDevMgr *mgr;
    u16 *msg = NULL;
    s32 first = 0;
    u32 count;
    __OSViContext *ctx;
    OSDevMgr *q;

    mgr = mgr_arg;
    gViRetraceCountdown = ((__OSViContext *)__osViGetCurrent())->retraceCount;
    if (!gViRetraceCountdown) {
        gViRetraceCountdown = 1;
    }
    first = 0;
    q = mgr;
    for (;;) {
        osRecvMesg(q->evtQueue, &msg, 1);
        switch (*msg) {
        case 13:
            __osViSwapContext();
            if (--gViRetraceCountdown == 0) {
                ctx = __osViGetCurrent();
                if (ctx->msgq) {
                    osSendMesg(ctx->msgq, ctx->msg, 0);
                }
                gViRetraceCountdown = ctx->retraceCount;
            }
            viRetraceTotal++;
            if (first) {
                first = 0;
                count = osGetCount();
                viCountTotal = count;
            }
            count = viLastCount;
            viLastCount = osGetCount();
            count = viLastCount - count;
            viCountTotal += count;
            break;
        case 14:
            __osTimerInterrupt();
            break;
        }
    }
}
