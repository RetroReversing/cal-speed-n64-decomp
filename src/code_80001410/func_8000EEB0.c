#include "common.h"

/* adapted from similar verified C in osYieldThread in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 __osEnqueueAndYield();
s32 __osDisableInt();
s32 __osRestoreInt();
extern char __osRunQueue[];
extern void *__osRunningThread;
static inline char *inline_fn()
{
  return ((char *) __osRunningThread) + 0x10;
}

/* Marks the current thread as yielding (state 2 at the thread's +0x10 field) and
 * hands the run queue at __osRunQueue to __osEnqueueAndYield, with interrupts masked. */
/* Marks the running thread as yielding (state 2) and queues it on __osRunQueue, with interrupts masked. */ void osYieldThread(void)
{
  int threadState;
  s32 intState;
  intState = __osDisableInt();
  threadState = 2;
  *((s16 *) inline_fn()) = threadState;
  __osEnqueueAndYield(&__osRunQueue, 2);
  __osRestoreInt(intState);
}
