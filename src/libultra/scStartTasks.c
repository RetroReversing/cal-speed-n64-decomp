#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void func_80004510(void);
u64 osGetTime(void);
void osSpTaskLoad(void *);
void osSpTaskStartGo(void *);
void dmaEntryIfIndexChanged(void *);
extern s32 gSwapPending;
extern s32 gFrameSwapTicks;
extern u64 frameStartTime;
extern s32 gMenuListIndex;
void scStartTasks(void *sched, void *curTask, void *nextTask) {
    s32 *nextData;
    u64 now;

    /* Starts the task in curTask on the RSP (unless it is an audio task) and
       hands the next task's data to the DP. Records the swap time when a swap
       was pending on the first menu list entry. */
    if (curTask != NULL) {
        if (*(s32 *)((u8 *)curTask + 0x28) != 2) {
            if (gMenuListIndex == 0 && gSwapPending != 0) {
                gSwapPending = 0;
                now = osGetTime();
                gFrameSwapTicks = (s32)now - (s32)(frameStartTime & 0xFFFFFFFF);
            }
            dmaEntryIfIndexChanged((u8 *)curTask + 0x10);
        }
        func_80004510();
        *(s32 *)((u8 *)curTask + 4) &= ~0x30;
        osSpTaskLoad((u8 *)curTask + 0x28);
        osSpTaskStartGo((u8 *)curTask + 0x28);
        *(void **)((u8 *)sched + 0x274) = curTask;
        if (curTask == nextTask) {
            *(void **)((u8 *)sched + 0x278) = nextTask;
        }
    }
    if (nextTask != NULL && nextTask != (void *)curTask) {
        nextData = *(s32 **)((u8 *)nextTask + 0x54);
        osDpSetNextBuffer(*(void **)((u8 *)nextTask + 0x50), *(u64 *)nextData);
        *(void **)((u8 *)sched + 0x278) = nextTask;
    }
}
