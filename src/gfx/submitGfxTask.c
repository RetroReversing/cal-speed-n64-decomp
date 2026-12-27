#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u64 gRspUcode[];
extern u64 gRspUcodeData[];
typedef struct { u32 w0, w1; } Gfx;
typedef struct {
    u32 type;
    u32 flags;
    u64 *ucode_boot;
    u32 ucode_boot_size;
    u64 *ucode;
    u32 ucode_size;
    u64 *ucode_data;
    u32 ucode_data_size;
    u64 *dram_stack;
    u32 dram_stack_size;
    u64 *output_buff;
    u64 *output_buff_size;
    u64 *data_ptr;
    u32 data_size;
    u64 *yield_data_ptr;
    u32 yield_data_size;
} OSTask;
typedef struct {
    s32 next;
    s32 state;
    s32 flags;
    s32 framebuffer;
    s32 info[6];
    OSTask task;
    void *msgQ;
    void *msg;
    s32 pad70;
    s32 msgbuf;
    char pad78[0x94 - 0x78];
    s32 fb;
} Task;
typedef struct { char pad[0x78]; char cmdQ[0x38]; char thread[1]; } Sched;
typedef struct { char pad[0x5900]; Gfx glist[1]; } Dynamic;

extern s32 gSubGfxCursor;
extern Dynamic *gDynamicGfx;
extern u64 gRspBootCode[];
extern u64 gRspBootCodeEnd[];
extern u64 gRspYieldData[];
extern u64 gRspBootCodeEnd[];
extern u8 gMainMsgQueue[];
extern Gfx *gGfxWritePtr;
extern u64 gSaveSlotBuffers[];
extern u64 gRspDramStack[];
extern s32 gGfxTasksPending;
typedef struct { s32 a, b, c, d, e; } Info5;
extern Info5 D_8008A948;
extern u64 frameStartTime;
extern Sched gSchedulerState;
extern s32 gMenuListIndex;
extern volatile u16 gPendingRdpTasks;
extern s32 D_8014B788;
extern s32 gfxDLPtr;
extern Gfx *D_801410E0;
extern s32 D_800EC920;
extern u32 D_8015318C;
void osStopThread(void *);
void osStartThread(void *);
s32 osSendMesg(void *, void *, s32);
s32 osJamMesg(void *, s32, s32);
u64 osGetTime(void);
void replayOverrideCmds(void);
s32 endGfxDisplayList(void);
void updateStickTrim(void);

/* Ends the display list, points the RSP task at it with its ucode and stacks, and queues the task to the scheduler. */
void submitGfxTask(Task *task) {
    Task *t;
    s32 subList;

    D_801410E0 = gGfxWritePtr;
    D_800EC920 = gSubGfxCursor;
    D_8014B788 = gfxDLPtr;
    t = task;
    replayOverrideCmds();
    subList = endGfxDisplayList();
    { Gfx *_g = gGfxWritePtr++; _g->w0 = 0xDE000000; _g->w1 = subList; }
    { Gfx *_g = gGfxWritePtr++; _g->w0 = 0xE9000000; _g->w1 = 0; }
    { Gfx *_g = gGfxWritePtr++; _g->w0 = 0xDF000000; _g->w1 = 0; }
    t->task.data_ptr = (u64 *) gDynamicGfx->glist;
    t->task.data_size = (gGfxWritePtr - gDynamicGfx->glist) * sizeof(Gfx);
    t->task.type = 1;
    t->task.ucode_boot = gRspBootCode;
    t->task.ucode_boot_size = (s32) gRspBootCodeEnd - (s32) gRspBootCode;
    t->task.ucode_data_size = 0x800;
    t->task.dram_stack = gRspDramStack;
    t->task.dram_stack_size = 0x400;
    t->info[0] = D_8008A948.a;
    t->info[1] = D_8008A948.b;
    t->info[2] = D_8008A948.c;
    t->info[3] = D_8008A948.d;
    t->info[4] = D_8008A948.e;
    if (gGfxTasksPending == 0) {
        t->task.flags = 0;
    } else {
        t->task.flags = 2;
    }
    t->task.ucode = gRspUcode;
    t->task.ucode_data = gRspUcodeData;
    t->task.output_buff = gSaveSlotBuffers + 0x25110 / 8;
    t->task.output_buff_size = gSaveSlotBuffers + 0x2D110 / 8;
    t->task.yield_data_ptr = gRspYieldData;
    t->task.yield_data_size = 0xC00;
    t->flags = 0x63;
    t->msgQ = gMainMsgQueue;
    t->next = 0;
    t->msg = &task->msgbuf;
    t->framebuffer = task->fb;
    D_8015318C = osGetTime() - frameStartTime;
    osStopThread(&gSchedulerState.thread);
    gPendingRdpTasks += 1;
    osStartThread(&gSchedulerState.thread);
    osSendMesg(&gSchedulerState.cmdQ, t, 1);
    if (gMenuListIndex == 0) {
        osJamMesg(&gSchedulerState.pad[0x40], 0x29E, 1);
    }
    updateStickTrim();
}

