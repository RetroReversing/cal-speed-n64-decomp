#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 sSlotCallbackTable;
extern s32 sSlotCallbackCount;
extern char gBankNameIndexTable[];

/* Looks up the slot's callback index (stored at +0x14) and, if it is in range, calls that callback from sSlotCallbackTable. */ void runSlotCallback(s32 slotId, s32 param) {
    s16 callbackSlot;
    s32 bankIndex;
    s32 callbackIndex;
    s32 (*fn)(s32, s32, s32, s32);

    if (sSlotCallbackTable != 0) {
        bankIndex = slotId >> 0xA;
        callbackSlot = *(s16 *)(((slotId & 0x3FF) * 0x18) + *(s32 *)(gBankNameIndexTable + (bankIndex * 8)) + 0x14);
        callbackIndex = callbackSlot - 1;
        if ((callbackSlot != 0) && ((callbackIndex < sSlotCallbackCount) & (callbackIndex >= 0))) {
            fn = (s32 (*)(s32, s32, s32, s32)) * (s32 *)((callbackIndex * 4) + sSlotCallbackTable);
            fn(slotId, param, slotId, sSlotCallbackTable);
        }
    }
}

