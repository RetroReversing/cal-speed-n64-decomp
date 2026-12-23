#include "common.h"

/* identical to func_800724A0 in Bust A Move 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009FF40 in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DCE0 in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800631B0 in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A230 in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009AA20 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047500 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018EB50 in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095600 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C68B0 in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to osDestroyThread in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B3B0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036C70 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094580 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Operation on a pointer list: op 2 appends item to the list's array and bumps its count; other ops do nothing. */ int alMainBusParam(char *list, int op, int item) { char *items = *(char **)(list + 0x1C); if (op == 2) { int count = *(int *)(list + 0x14); *(int *)(list + 0x14) = count + 1; ((int *)items)[count] = item; } return 0; }
