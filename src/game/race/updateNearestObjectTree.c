#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800AE3F0();
s32 spawnObjectTree();
s32 *findEntryByName();
extern s16 gFirstObjectHitIndex;
extern s32 gObjectPool;

/* Finds the nearest object node, updates its tree in the given mode and returns the first object hit. */ /* Finds the object node nearest the camera, updates its tree in the given mode and returns the first object hit. */ s16 updateNearestObjectTree(s32 reserved, s16 mode) {
    s32 nearestNode;

    gFirstObjectHitIndex = -1;
    nearestNode = *findEntryByName();
    gObjectPool = nearestNode;
    spawnObjectTree(nearestNode, mode);
    func_800AE3F0();
    return gFirstObjectHitIndex;
}

