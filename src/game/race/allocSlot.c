#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
struct Ent {
    s32 a;
    s32 b;
    float c;
    u16 used;
    s16 d;
    s16 e;
    s16 f;
    s32 h[9];
};

extern s32 gRecordCount;
extern s32 D_800F93D8;
extern struct Ent gSlotTable[];

void setSlotLink(s16, s16, s16);

/* Takes the first free entry in gSlotTable (or appends one), resets its fields and links it. Returns the slot index, or -1 when kind is negative. */ s16 allocSlot(s32 arg0, s32 arg1, s16 arg2, s16 arg3, s32 arg4) {
    s32 idx;
    s32 minusOne;
    s32 slot;
    s16 *fieldPtr;
    

    if (arg0 < 0) {
        return -1;
    }
    for (idx = 0; idx < gRecordCount; idx++) {
        if (gSlotTable[idx].used == 0xFFFF) {
            break;
        }
    }
    if (idx == gRecordCount) {
        gRecordCount = idx + 1;
    }
    if (D_800F93D8 < gRecordCount) {
        D_800F93D8 = gRecordCount;
    }
    slot = idx;
    gSlotTable[slot].used = arg0;
    gSlotTable[slot].a = arg4;
    gSlotTable[slot].b = arg1;
    gSlotTable[slot].d = -1;
    gSlotTable[slot].h[0] = 0;
    gSlotTable[slot].h[1] = 0;
    gSlotTable[slot].h[2] = 0;
    gSlotTable[slot].h[3] = 0;
    gSlotTable[slot].h[4] = 0;
    gSlotTable[slot].h[5] = 0;
    gSlotTable[slot].h[6] = 0;
    gSlotTable[slot].h[7] = 0;
    gSlotTable[slot].c = 1.0f;
    minusOne = -1;
    idx = 1;
    fieldPtr = &gSlotTable[slot].f;
    do {
        *fieldPtr = minusOne;
        idx--;
        fieldPtr--;
    } while (idx >= 0);
    setSlotLink(slot, arg3, arg2);
    return slot;
}

