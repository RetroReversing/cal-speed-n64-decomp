#include "common.h"

/* identical to __handleMetaMsg in other SDK-based games (local match library), with its names changed by decompdecomp */
extern void __setUsptFromTempo(void *arg0, f32 arg1);

/* Handles a sequencer meta event: a set-tempo meta event (FF 51 03 tt tt tt) updates the track's tempo. */
void __handleMetaMsg(void *track, u8 *msg)
{
    char pad[0x10];

    if (msg[8] == 0xFF && msg[9] == 0x51)
    {
        __setUsptFromTempo(track, (f32) ((msg[0xB] << 16) | (msg[0xC] << 8) | msg[0xD]));
    }
}
