#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 osCreateMesgQueue();
s32 osCreateThread();
s32 osSetEventMesg();
s32 osStartThread();
s32 osCreateViManager();
s32 osViSetEvent();
s32 osViSetMode();
s32 osViBlack();
extern char gTvConfigTable[];
extern s32 scEventLoop;

/* Sets up the scheduler context sc: its message queues, the VI manager (video mode videoMode), the VI retrace and event messages, and the scheduler thread that runs with the given stack and priority. */ void scInit(void *sc, s32 stackTop, s32 priority, u8 videoMode, u8 retraceCount) {
    void *thread;
    void *eventQueue;

    eventQueue = sc + 0x40;
    M2C_FIELD(sc, s16 *, 0) = 1;
    M2C_FIELD(sc, s32 *, 0x274) = 0;
    M2C_FIELD(sc, s32 *, 0x278) = 0;
    M2C_FIELD(sc, s32 *, 0x260) = 0;
    M2C_FIELD(sc, s32 *, 0x27C) = 0;
    M2C_FIELD(sc, s32 *, 0x264) = 0;
    M2C_FIELD(sc, s32 *, 0x268) = 0;
    M2C_FIELD(sc, s32 *, 0x26C) = 0;
    M2C_FIELD(sc, s32 *, 0x270) = 0;
    M2C_FIELD(sc, s16 *, 0x20) = 4;
    osCreateMesgQueue(eventQueue, sc + 0x58, 8);
    osCreateMesgQueue(sc + 0x78, sc + 0x90, 8);
    osCreateViManager(0xFE);
    osViSetMode(((videoMode) * 0x50) + gTvConfigTable);
    osViBlack(1);
    osSetEventMesg(4, eventQueue, 0x29B);
    osSetEventMesg(9, eventQueue, 0x29C);
    osSetEventMesg(0xE, eventQueue, 0x29D);
    osSetEventMesg(0, eventQueue, 0x29E);
    osViSetEvent(eventQueue, 0x29A, retraceCount);
    thread = sc + 0xB0;
    osCreateThread(thread, 4, &scEventLoop, sc, stackTop, priority);
    osStartThread(thread);
}

