#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 func_80009720(void *);
void scHandleRdpTask(void *, void *);
void scStartTasks(void *, s32, s32);
s32 __scSchedule(void *, s32 *, s32 *, s32);
u64 osGetTime(void);
extern u64 frameStartTime;
extern s32 gLastTaskTicks;

typedef struct {
    char pad0[0x268];
    void *doneHead;
    char pad26C[0x4];
    void *doneTail;
    void *curTask;
    s32 schedFlags;
} ScState;

typedef struct {
    void *next;
    s32 flags;
    s32 type;
} ScTask;

/* Called when the current task finishes: a task that yields and has its sub-state set is queued on the done list, otherwise it is handed to scHandleRdpTask. Then the scheduler is run and the next tasks are started if it picked any. */
void scHandleTaskDone(void *sched) {
    s32 startA;
    s32 startB;
    s32 schedMask;
    ScTask *task;
    u64 t;

    task = ((ScState *)sched)->curTask;
    ((ScState *)sched)->curTask = NULL;
    startA = 0;
    startB = 0;
    if ((task->flags & 0x10) && (func_80009720((char *)task + 0x28) != 0)) {
        task->flags |= 0x20;
        if ((task->type & 7) == 3) {
            task->next = ((ScState *)sched)->doneHead;
            ((ScState *)sched)->doneHead = task;
            if (((ScState *)sched)->doneTail == NULL) {
                ((ScState *)sched)->doneTail = task;
            }
        }
    } else {
        if (task->type & 0x40) {
            t = osGetTime();
            gLastTaskTicks = t - frameStartTime;
        }
        task->flags &= ~2;
        scHandleRdpTask(sched, task);
    }
    schedMask = (((ScState *)sched)->curTask == NULL) * 2;
    if (((ScState *)sched)->schedFlags == 0) {
        schedMask |= 1;
    }
    if (__scSchedule(sched, &startA, &startB, schedMask) != schedMask) {
        scStartTasks(sched, startA, startB);
    }
}

