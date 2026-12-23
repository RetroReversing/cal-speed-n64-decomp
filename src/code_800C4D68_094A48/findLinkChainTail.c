#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s16 gRecordLinks[][28];

/* Follows gRecordLinks from a start record along the given link column until the chain ends or loops back, and returns the last record visited. */ s16 findLinkChainTail(s16 start, s16 linkIndex) {
    s16 tail;
    s16 cur;

    cur = start;
    do {
        tail = cur;
        cur = gRecordLinks[cur][linkIndex];
    } while (cur >= 0 && cur != start);
    return tail;
}

