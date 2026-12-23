#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* identical to func_80009C68 in SPACE INVADERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80041518 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80042838 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80041F6C_overlay_001 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070768 in Knockout Kings 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetTimerIntr in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to vec3Length in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct { f32 x; f32 y; f32 z; } Vec3T;
f32 sqrtf(f32);

/* Returns the Euclidean length of the 3D vector v. */ /* Returns the length of the vector v. */ f32 vec3Length(Vec3T *v) {
    return sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
}

