#include "common.h"

/* identical to func_8005B114 in SPACE INVADERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800049F4 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016A04 in NBA IN THE ZONE 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in PGA European Tour (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80092D24 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009E6B4 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027693C in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F6A4 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _bnkfPatchSound in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u32 envelope; u32 keymap; u32 wavetable; u8 pad[2]; u8 flags; u8 padf; } PR_BankSound;
extern void _bnkfPatchWaveTable(u32, u32, u32);
/* Relocates a bank sound's envelope, keymap and wavetable pointers by the bank base, once per sound, and patches its wavetable. */ void _bnkfPatchSound(PR_BankSound *sound,u32 dataBase,u32 waveDataBase) { if (!sound->flags) { sound->flags=1; sound->envelope+=dataBase; sound->keymap+=dataBase; sound->wavetable+=dataBase; _bnkfPatchWaveTable(sound->wavetable,dataBase,waveDataBase); } }
