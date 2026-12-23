#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void osCreateMesgQueue(void *, s32, s32); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
void alSeqNew(void *, s32, s32); /* matched callee */
void alSeqpSetSeq(s32, s32); /* matched callee */
void alSeqpSetVol(s32, s16); /* matched callee */
void loadSlotUnlock(void); /* matched callee */
s32 func_80002DD8(s32, s32);                        /* extern */
M2C_UNK alSeqNewMarker(void *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK alSeqpLoop(s32, M2C_UNK *, M2C_UNK *, s32); /* extern */
s16 getMusicVolume();                                /* extern */
extern M2C_UNK gMusicMsgQueue;
extern M2C_UNK D_800DD698;
extern s32 D_800DD69C;
extern s32 D_800DD6A0;
extern s32 D_800DD6A4;
extern s32 D_800EC8F0;
extern s32 gCurMusicTrack;
extern s32 D_800F9598;
extern M2C_UNK D_80134808;
extern s8 D_80141DDC;
extern M2C_UNK D_80141DF0;
extern s32 gMusicSeqp;
extern void *gMusicSeq;

/* Music thread loop: waits for a track request on gMusicMsgQueue, rebuilds the sequence for that track and starts it. */ void musicThreadMain(void) {
    M2C_UNK msg;
    s32 trackId;

    osCreateMesgQueue(&gMusicMsgQueue, (s32) &D_800DD698, 1);
for (;;)
{
    osRecvMesg(&gMusicMsgQueue, &msg, 1);
    trackId = func_80002DD8(D_800DD69C, D_800DD6A0);
    loadSlotUnlock();
    gCurMusicTrack = trackId;
    alSeqNew(gMusicSeq, D_800F9598, trackId);
    alSeqpSetSeq(gMusicSeqp, (s32) gMusicSeq);
    alSeqpSetVol(gMusicSeqp, getMusicVolume());
    alSeqNewMarker(gMusicSeq, &D_80141DF0, 0);
    alSeqNewMarker(gMusicSeq, &D_80134808, -1);
    alSeqpLoop(gMusicSeqp, &D_80141DF0, &D_80134808, D_800EC8F0);
    D_80141DDC = (s8) D_800DD6A4;
    continue;
break;
}
}

