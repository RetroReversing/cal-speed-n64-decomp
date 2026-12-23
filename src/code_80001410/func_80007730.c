#include "common.h"

/* identical to func_80006800 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to __seqpStopOsc in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to __seqpStopOsc in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __seqpStopOsc in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E3A0 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AD0F0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027A6F8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038B50 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __seqpStopOsc in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80013470 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A07C0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __seqpStopOsc in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __seqpStopOsc in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043B10 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __seqpStopOsc in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
void alLink(void *a, void *b);
void alUnlink(void *a);

/* Stops the oscillators of a sequence player that belong to the given voice: calls each one's stop callback, unlinks it from the active list and returns it to the free list, then clears the voice's oscillator flag bits. */ void __seqpStopOsc(u8 *seqp, u8 *voice) {
    u8 *osc;
    u8 *nextOsc;
    u16 oscType;

    osc = *(u8 **)(seqp + 0x50);
    if (osc == 0) {
        return;
    }
    do {
        oscType = *(u16 *)(osc + 0xC);
        nextOsc = *(u8 **)osc;
        if (((u16)(oscType - 0x16) < 2) && (*(u8 **)(osc + 0x10) == voice)) {
            (*(void (**)(void *))(seqp + 0x78))(*(void **)(osc + 0x14));
            alUnlink(osc);
            if (nextOsc != 0) {
                *(s32 *)(nextOsc + 8) += *(s32 *)(osc + 8);
            }
            alLink(osc, seqp + 0x48);
            if ((s16)oscType == 0x16) {
                voice[0x37] = voice[0x37] & 0xFE;
            } else {
                voice[0x37] = voice[0x37] & 0xFD;
            }
            if (voice[0x37] == 0) {
                return;
            }
        }
        osc = nextOsc;
    } while (osc != 0);
}
