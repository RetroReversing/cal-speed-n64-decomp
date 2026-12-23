#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* adapted from similar verified C in osSetThreadPri in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 __osEnqueueAndYield();
s32 __osEnqueueThread();
s32 __osDisableInt();
s32 __osRestoreInt();
s32 __osDequeueThread();
extern void *__osRunQueue;
extern void *__osRunningThread;

/* Thread control block fields used here: next at 0x00, priority at 0x04, queue at 0x08, state at 0x10. */
typedef struct OSThreadRec {
    struct OSThreadRec *next;
    s32 priority;
    void *queue;
    u8 pad0C[4];
    u16 state;
} OSThreadRec;

/* Sets a thread's priority (NULL means the running thread). A queued thread is moved to the queue
 * for its new priority. If the highest runnable thread now outranks the running thread, the running
 * thread yields to the run queue. Interrupts are masked for the whole update. */
/* Sets a thread's priority (NULL means the running thread), requeues it if needed, and yields if a higher-priority thread is now runnable. */ void osSetThreadPri(void *thread, s32 newPri)
{
    s32 isOtherThread;
    s32 saved_mask;
    thread = thread;
    saved_mask = __osDisableInt();
    if (thread == NULL)
    {
        thread = __osRunningThread;
    }
    if (((OSThreadRec *)thread)->priority != newPri)
    {
        isOtherThread = thread != __osRunningThread;
        ((OSThreadRec *)thread)->priority = newPri;
        if (isOtherThread && (((OSThreadRec *)thread)->state != 1))
        {
            __osDequeueThread(((OSThreadRec *)thread)->queue, thread);
            __osEnqueueThread(((OSThreadRec *)thread)->queue, thread);
        }
        if (((OSThreadRec *)__osRunningThread)->priority < ((OSThreadRec *)__osRunQueue)->priority)
        {
            ((OSThreadRec *)__osRunningThread)->state = 2;
            __osEnqueueAndYield(&__osRunQueue);
        }
    }
    __osRestoreInt(saved_mask);
}

