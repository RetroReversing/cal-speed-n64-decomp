#include "common.h"

/* identical to func_8005C8F0 in SPACE INVADERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007880 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCents2Ratio in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCents2Ratio in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800953D0 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1CE0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027F9A8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCents2Ratio in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B9288 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80018790 in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCents2Ratio in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCents2Ratio in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1750 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048C80 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCents2Ratio in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* Converts a pitch offset in cents to a frequency ratio, using repeated squaring of the per-cent factor for negative offsets too. */ f32 alCents2Ratio(s32 cents) { f32 ratio=1.0f; f32 base; if(cents>=0) { base=1.0005778074264526f; } else { cents=-cents; base=0.99942255f; } while(cents) { if(cents&1) ratio*=base; cents>>=1; base*=base; } return ratio; }
