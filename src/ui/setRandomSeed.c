#include "common.h"

/* Stores seed in the global gRandomSeed at 0x80068D14. */ void setRandomSeed(s32 seed) {
    *(s32 *)0x80068D14 = seed;
}
