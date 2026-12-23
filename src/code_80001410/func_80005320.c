#include "common.h"

/* identical to func_8005AF40 in SPACE INVADERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004820 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016830 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80092B50 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E4E0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80276768 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F4D0 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alBnkfNew in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
extern void _bnkfPatchBank(void *, u32, s32);

typedef struct { s16 revision; s16 count; u32 banks[1]; } BFile;

/* Relocates a bank file's stored offsets to absolute addresses (once, if its revision is 0x4231), patching each bank with the file base and wave table. */ void alBnkfNew(BFile *bankFile, s32 waveTable) {
    BFile *bank;
    u32 fileBase;
    s32 waveTableRef;
    s32 bankIndex;

    bank = bankFile;
    fileBase = (u32)bankFile;
    waveTableRef = waveTable;
    if (bank->revision == 0x4231) {
        for (bankIndex = 0; bankIndex < bank->count; bankIndex++) {
            bank->banks[bankIndex] += fileBase;
            if (bank->banks[bankIndex] != 0) {
                _bnkfPatchBank((void *)bank->banks[bankIndex], fileBase, waveTableRef);
            }
        }
    }
}
