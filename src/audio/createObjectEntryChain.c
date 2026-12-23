#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern char gEntryPool[];
extern char gChainEntryPool[];
void *findFreePoolEntry(void);
void *allocPeakEntry(void);
void *findTrackedObject(void);
s32 startObjectSlot(void *a, s32 b);
void *advanceEntryLinks(s32 a, s32 b);

/* Creates the entry for the first tracked object and builds its chain of pool entries, one per object link, in gChainEntryPool/gEntryPool; sets the entry's slot from slot, or starts a new one from slotArg when slot is zero. Returns the entry, or NULL if no tracked object is found. */ void *createObjectEntryChain(s32 arg0, s32 flags, s32 slot, s32 slotArg) {
    u8 *trackedObj;
    u8 *entry;
    u8 *prevChainEntry;
    s32 chainRemaining;
    u8 **linkPtr;
    u8 *newEntry;
    u8 *linkEntry;
    u8 *linkRec;
    s32 linkKind;
    s32 linkSlot;

    trackedObj = findTrackedObject();
    if (trackedObj == NULL) {
        return NULL;
    }
    entry = allocPeakEntry();
    *(u8 **)(entry + 0) = trackedObj;
    *(s32 *)(entry + 0xC) = flags;
    *(s32 *)(entry + 0x10) = 0;
    *(f32 *)(entry + 0x18) = 1.0f;
    *(f32 *)(entry + 0x14) = 1.0f;
    if (slot == 0) {
        *(s32 *)(entry + 4) = startObjectSlot(trackedObj, slotArg);
        *(u32 *)(entry + 0xC) |= 0x80000000;
    } else {
        *(s32 *)(entry + 4) = slot;
    }
    prevChainEntry = NULL;
    chainRemaining = *(u16 *)(trackedObj + 0x20);
    chainRemaining--;
    linkPtr = (u8 **)(trackedObj + 0x28);
    if (chainRemaining != -1) {
        do {
            newEntry = findFreePoolEntry();
            if (prevChainEntry != NULL) {
                *(s16 *)(prevChainEntry + 0xC) = (s16)((-(s32)(((s32)newEntry - (s32)gChainEntryPool) * 0x55555555)) >> 3);
            } else {
                *(u8 **)(entry + 8) = newEntry;
            }
            linkRec = *linkPtr;
            *(u8 **)(newEntry + 4) = linkRec;
            linkSlot = *(s8 *)(linkRec + 1);
            linkPtr++;
            if (linkSlot >= 0) {
                linkEntry = advanceEntryLinks(*(s32 *)(entry + 4), linkSlot);
                *(s32 *)(newEntry + 0) = *(s32 *)linkEntry;
                if (*(s32 *)linkEntry == -4) {
                    *(s16 *)(newEntry + 0xE) = (s16)(s8)linkEntry[7];
                }
            }
            linkKind = *(s8 *)(*(u8 **)(newEntry + 4));
            if (linkKind == 4) {
                goto f88;
            }
            if (linkKind < 4) {
                goto dec;
            }
            if (linkKind >= 8) {
                goto dec;
            }
            if (linkKind < 6) {
                goto dec;
            }
f88:
            linkSlot = *(s8 *)(*(u8 **)(newEntry + 4) + 3);
            if (!(linkSlot < 0)) {
                *(s16 *)(newEntry + 0x16) = (s16)(((s32)advanceEntryLinks(*(s32 *)(entry + 4), linkSlot) - (s32)gEntryPool) >> 3);
            } else {
                *(s16 *)(newEntry + 0x16) = -1;
            }
            *(u8 **)(newEntry + 8) = *(u8 **)(newEntry + 4) + 8;
dec:
            prevChainEntry = newEntry;
            chainRemaining -= 1;
        } while (chainRemaining != -1);
    }
    return entry;
}

