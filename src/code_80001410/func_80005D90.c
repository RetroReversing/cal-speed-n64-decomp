#include "common.h"

/* identical to func_80004E60 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80142438 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009F8A0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80277A28 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802AFE60 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803CBB50 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800E1BB0 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D400 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1258 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800107A0 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetSeq in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006BDB0 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099850 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80040FB0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetSeq in Armorines Project S. (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetSeq in All Star Baseball 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSeqpSetSeq in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
s32 alEvtqPostEvent(s32, void *, s32);

typedef struct {
    s16 type;
    s16 pad;
    s32 arg;
} SeqpEvt;

/* Queues a set-sequence event (type 0xD) carrying seq on the sequence player's event queue. */ void alSeqpSetSeq(s32 seqp, s32 seq) {
    SeqpEvt evt;
    s32 pad[2];

    evt.arg = seq;
    evt.type = 0xD;
    alEvtqPostEvent(seqp + 0x48, &evt, 0);
}
