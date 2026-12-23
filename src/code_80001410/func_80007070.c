#include "common.h"

/* identical to func_80006140 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to __unmapVoice in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to __unmapVoice in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __unmapVoice in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009DD3C in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACA8C in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027A038 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80038490 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __unmapVoice in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012DB0 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0100 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to __unmapVoice in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __unmapVoice in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800434AC in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __unmapVoice in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct Node { struct Node *next; } Node;

/* Moves the node for voice from the synth's mapped list (head at +0x64, tail at +0x68) onto its free list (+0x6C). */ void __unmapVoice(u8 *synth, s32 voice) {
    Node *prev;
    Node *node;
    u8 *nodeVoice;

    prev = NULL;
    node = *(Node **)(synth + 0x64);
    if (node == NULL) {
        return;
    }
    nodeVoice = (u8 *)node + 4;
    do {
        if ((s32)nodeVoice == voice) {
            if (prev != NULL) {
                prev->next = node->next;
            } else {
                *(Node **)(synth + 0x64) = node->next;
            }
            if (node == *(Node **)(synth + 0x68)) {
                *(Node **)(synth + 0x68) = prev;
            }
            node->next = *(Node **)(synth + 0x6C);
            *(Node **)(synth + 0x6C) = node;
            return;
        }
        prev = node;
        node = node->next;
        nodeVoice = (u8 *)node + 4;
    } while (node != NULL);
}
