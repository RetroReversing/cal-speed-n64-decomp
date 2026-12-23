#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 gRecordCount;
typedef struct { s16 v[28]; } Rec_D_8015B490;
extern Rec_D_8015B490 gRecordLinks[];
/* Returns the index of the first record whose link in slot linkSlot equals recordId, or -1 if none. */ s16 findRecordByLinkSlot(s16 recordId, s16 linkSlot) {
    s32 index;
    for (index = 0; index < gRecordCount; index++) {
        if (gRecordLinks[index].v[linkSlot] == recordId) {
            return index;
        }
    }
    return -1;
}

