#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u8 rom; u8 b1; s8 active; u8 b3; s32 addr; s32 size; } LoadSlot;
extern LoadSlot gLoadSlots[];
extern s32 gCurrentLoadSlot;
extern s32 sLoadSlotBase;
extern s32 sPrevAllocPtr;
extern s32 sPrevTopPtr;
extern s32 sPrevLastTopBlock;
extern s32 gPoolLastTopBlock;
extern s32 gPoolTopPtr;
extern s32 gPoolAllocPtr;
/* Makes load slot `slot` the active one: saves the pool pointers in effect, then points the pool at the slot's memory block. */ void activateLoadSlot(s32 slot) {
    s32 slotOffset = slot * sizeof(LoadSlot);
    s32 prevAllocPtr;
    s32 addr;
    s32 prevTopPtr;
    s32 prevLastTopBlock;
    s32 slotEnd;
    prevAllocPtr = gPoolAllocPtr;
    addr = ((LoadSlot *)((u8 *)gLoadSlots + slotOffset))->addr;
    prevTopPtr = gPoolTopPtr;
    prevLastTopBlock = gPoolLastTopBlock;
gCurrentLoadSlot = slot;
sLoadSlotBase = addr;
sPrevAllocPtr = prevAllocPtr;
gPoolAllocPtr = addr;
sPrevTopPtr = prevTopPtr;
sPrevLastTopBlock = prevLastTopBlock;
    slotEnd = addr + ((LoadSlot *)((u8 *)gLoadSlots + slotOffset))->size;
    gPoolLastTopBlock = slotEnd;
    gPoolTopPtr = slotEnd;
}

