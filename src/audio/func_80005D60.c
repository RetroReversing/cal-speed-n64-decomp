#include "common.h"

s32 alEvtqPostEvent(void *arg0, void *arg1, s32 arg2);

typedef union {
    s16 vol;
    s32 seq;
    void *bank;
    s32 pad[3];
} ALEventMsg;

typedef struct {
    u16 type;
    ALEventMsg msg;
} ALEvent;

/* Posts a set-bank event (type 0xE) to the sequence player's event queue. */
void alSeqpSetBank(s32 seqp, s32 bank) {
    ALEvent evt;

    evt.type = 0xE;
    evt.msg.bank = (void *)bank;
    alEvtqPostEvent((void *)(seqp + 0x48), &evt, 0);
}
