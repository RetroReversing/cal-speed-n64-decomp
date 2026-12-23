#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void computeTrackPosition(void *obj, void *pos);
extern volatile f32 gGameTime;
typedef struct { char pad0[0x20]; f32 m20; char pad24[0x2]; s16 m26; } Rec;

/* Latches the record's start time (+0x20) on first use, marking it -1 in +0x26, then updates the track position for racer. */ /* Latches the record's start time (+0x20) on first use, marking it -1 in +0x26, then updates the track position for obj. */ void latchRecordTime(s32 racer, Rec *rec, s32 flag) {
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];
    if (rec->m26 >= 0) {
        rec->m26 = -1;
        rec->m20 = gGameTime;
    }
    gGameTime;
    computeTrackPosition(racer, rec);
}

