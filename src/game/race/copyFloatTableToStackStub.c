#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { s32 w[0x198 / 4]; } Big;
extern s32 D_800D8A58;

/* Stub with no callers: copies a 0x198-byte float table to a stack buffer, then spins a short empty loop. */ void copyFloatTableToStackStub(void) {
    Big tableCopy;
    s32 spinCount;

    tableCopy = *(Big *)&D_800D8A58;
    spinCount = 10;
    do {
        spinCount++;
    } while (spinCount < 0x11);
}

