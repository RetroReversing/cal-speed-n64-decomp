#include "common.h"

s32 alEvtqPostEvent(s32, void *, s32);

typedef struct {
    s16 type;
    s16 pad;
    s16 arg;
} SeqpVolEvt;

/* Posts a set-volume event (type 0xA) to the sequence player's event queue. */
void alSeqpSetVol(s32 seqp, s16 vol) {
    SeqpVolEvt ev;
    s32 pad[2];

    ev.arg = vol;
    ev.type = 0xA;
    alEvtqPostEvent(seqp + 0x48, &ev, 0);
}
