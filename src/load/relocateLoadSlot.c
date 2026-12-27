#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 data;
} SlotSub;

typedef struct {
    s32 count;
    SlotSub sub[4];
} SlotGroupRec;

typedef struct {
    SlotGroupRec *groups;
    s32 count;
} PoolTable;

typedef struct {
    u8 pad0[0x18];
    s32 data;
    u8 pad1C[4];
} SlotItem;

typedef struct {
    SlotItem *items;
    s32 count;
} ItemTable;

typedef struct {
    u8 pad0[0x14];
    s32 data;
} SlotEntry;

typedef struct {
    SlotEntry *entries;
    s32 count;
} EntryTable;

void relocateDisplayListAddrs(s32 start, s32 end, s32 base);
void relocateDisplayList(s32 data, s32 base, s32 c, s32 d, s32 flags);
void updateSlotGroups(s32 slot);
void registerSlotTables(s32 block, s32 group);
typedef struct {
    u8 unk0;
    s8 group;
    u8 pad2[2];
    s32 block;
    s32 unk8;
} LoadSlot;

extern LoadSlot gLoadSlots[];
extern volatile u8 gAssetBankCount;
extern s16 playerCount;
extern s8 gMirrorMode;
extern PoolTable gPoolBlockTable[];
extern ItemTable gAssetBankItems[];
extern EntryTable gBankTable[];

/* Assigns a bank group to a load slot if needed, then rebases its data tables from the block's load address. */ void relocateLoadSlot(s32 slot) {
    s32 flags;
    s32 block;
    s32 group;
    s32 i;
    s32 j;

    flags = 0;
    if (gLoadSlots[slot].group < 0) {
        gLoadSlots[slot].group = gAssetBankCount++;
        if (gAssetBankCount >= 16) {
        }
    }
    if (playerCount == 1) {
        flags = 2;
    }
    if (playerCount == 2) {
        flags |= 4;
    }
    block = gLoadSlots[slot].block;
    group = (u8)gLoadSlots[slot].group;
    registerSlotTables(block, group);
    relocateDisplayListAddrs(*(s32 *)(block + 0x1C) + block, *(s32 *)(block + 0x20) + block, block);
    flags |= 8;
    for (i = 0; i < gPoolBlockTable[group].count; i++) {
        for (j = 0; j < gPoolBlockTable[group].groups[i].count; j++) {
            gPoolBlockTable[group].groups[i].sub[j].data += block;
            relocateDisplayList(gPoolBlockTable[group].groups[i].sub[j].data, block, -1, gMirrorMode != 0, flags);
        }
    }
    for (i = 0; i < gAssetBankItems[group].count; i++) {
        gAssetBankItems[group].items[i].data += block;
    }
    for (i = 0; i < gBankTable[group].count; i++) {
        gBankTable[group].entries[i].data += block;
    }
    updateSlotGroups(slot);
}

