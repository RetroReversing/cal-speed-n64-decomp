#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
s32 getSchedulerMsgQueue();
void * alAudioFrame(void *, s32 *, s16 *, s32);
u32 osAiGetLength();
s32 aiDmaStart();
s32 func_8000EE50();
s32 osSendMesg();
extern char gRspBootCodeEnd[];
extern char func_80015400[];
extern char D_8001B140[];
extern char gSchedulerState[];
extern s32 D_80058188;
extern u32 D_801347FC;
extern s32 D_8014FE1C;
extern char gAudioMgr[];
extern s32 gRspBootCode;


typedef struct { s32 w0; s32 w1; } Acmd8;
typedef struct {
    void *next;            /* 0x00 (arg0+0x08) */
    s32 state;             /* 0x04 */
    s32 flags;             /* 0x08 */
    char pad0C[0x1C];
    s32 type;              /* 0x28 (arg0+0x30) */
    s32 tflags;            /* 0x2C */
    void *ucode_boot;      /* 0x30 */
    s32 ucode_boot_size;   /* 0x34 */
    void *ucode;           /* 0x38 */
    s32 ucode_size;        /* 0x3C */
    void *ucode_data;      /* 0x40 */
    s32 ucode_data_size;   /* 0x44 */
    void *dram_stack;      /* 0x48 */
    s32 dram_stack_size;   /* 0x4C */
    void *output_buff;     /* 0x50 */
    s32 output_buff_size;  /* 0x54 */
    void *data_ptr;        /* 0x58 */
    s32 data_size;         /* 0x5C */
    void *yield_data_ptr;  /* 0x60 */
    s32 yield_data_size;   /* 0x64 */
    void *msgQ;            /* 0x68 */
    void *msg;             /* 0x6C */
} Task;
typedef struct {
    s32 data;
    s16 frameSamples;
    char pad6[0x2];
    Task task;
    s32 msg;
} Info;
typedef struct {
    s32 data;
    s16 frameSamples;
} LastInfo;

/* Flushes the previous frame's DMA, sizes the next audio frame from the AI position, builds its command list into a RSP task and sends it to the scheduler. Returns 0 if there is nothing to send. */ s32 audioSendFrameTask(Info *info, LastInfo *lastInfo) {
    s16 *audioBuf;
    Acmd8 *cmdEnd;
    s32 cmdLen;
    s32 samplesLeft;
    Task *t;
    s32 frameLen;

    audioBuf = (s16 *) func_8000EE50(info->data);
    if (lastInfo != NULL) {
        aiDmaStart(lastInfo->data, lastInfo->frameSamples << 2);
    }
    samplesLeft = osAiGetLength() >> 2;
    frameLen = (D_801347FC - samplesLeft + 0x60) & ~0xF;
    info->frameSamples = frameLen;
    if (info->frameSamples < D_8014FE1C) {
        info->frameSamples = D_8014FE1C;
    }
    cmdEnd = alAudioFrame(((Acmd8 **) gAudioMgr)[D_80058188], &cmdLen, audioBuf, info->frameSamples);
    if (cmdLen == 0) {
        return 0;
    }
    t = &info->task;
    t->next = 0;
    t->msgQ = gAudioMgr + 0x200;
    t->msg = &info->msg;
    t->flags = 2;
    t->data_ptr = ((Acmd8 **) gAudioMgr)[D_80058188];
    t->data_size = (cmdEnd - ((Acmd8 **) gAudioMgr)[D_80058188]) * sizeof(Acmd8);
    t->type = 2;
    t->ucode_boot = &gRspBootCode;
    t->ucode_boot_size = (s32) gRspBootCodeEnd - (s32) &gRspBootCode;
    t->tflags = 0;
    t->ucode = func_80015400;
    t->ucode_data = D_8001B140;
    t->ucode_data_size = 0x800;
    t->output_buff = 0;
    t->output_buff_size = 0;
    t->yield_data_ptr = 0;
    t->yield_data_size = 0;
    t->dram_stack = 0;
    t->dram_stack_size = 0;
    osSendMesg(getSchedulerMsgQueue(gSchedulerState), t, 1);
    return 1;
}

