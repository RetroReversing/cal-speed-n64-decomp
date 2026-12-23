#include "common.h"

/* adapted from similar verified C in osContGetQuery in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 osContGetInitData(s32 *, s32);

/* Hands queryBuf to the pad driver's init-data routine, which fills a local scratch word. */
/* Passes queryBuf to the pad driver's init-data routine, which fills a local scratch word. */ void osContGetQuery(void *queryBuf) {
    s32 initData;

    osContGetInitData(&initData, (s32)queryBuf);
}
