#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 slot;
    u8 pad[3];
    s32 arg;
    s16 id;
    u8 flag;
    u8 pad2;
} LoadEntry;

typedef struct { u8 rom; u8 b1; s8 active; u8 b3; s32 addr; s32 size; } LoadSlot;
typedef struct { u8 b0, b1, b2, b3, b4, b5, b6; } Rec7;
typedef struct { s8 kind; u8 pad[0x8B3]; } KindRow;
typedef struct { u8 b[0x18]; } ColorRow;
typedef struct { ColorRow rows[4][8]; } SaveRow;

s32 getPoolFreeBytes(void);
s32 allocPoolBlock(s32 size, s32 fromTop);
f32 randomFloat(f32);
s32 findFreeLoadSlot(void);
s32 findSlotById(s32 id);
s32 acquireSlot(s32 id, s32 flags);
void assignLoadBlock(s32 id, s32 kind, s32 presetBlock);
void initSlotFlags(s32, s32);
s32 stepSlotRing(s32, s32, s32, s32);

extern s32 D_80017658[];
extern s32 D_8001C11C;
extern s16 D_8008E1C0;
extern SaveRow *gColorLookupTable;
extern LoadSlot gLoadSlots[];
extern LoadEntry gLoadEntries[];
extern u8 gRacerPaletteDisabled;
extern KindRow gRacerModes[];
extern u16 gLoadValues[];
extern u8 gBankCount;
extern s16 playerCount;
extern s32 gRandomRacerIds;
extern u8 gSplitTimingOff;
extern s16 gDisplayMode;
extern Rec7 gRacerSlotEntries[];

void func_8008C76C(s32 arg0) {
    s32 i;
    s32 j;
    s32 count;
    u8 v;
    u8 w;
    LoadSlot *slot;

    if (gRandomRacerIds == 1) {
        initSlotFlags(0, gDisplayMode);
        initSlotFlags(1, gDisplayMode);
    } else {
        initSlotFlags(0, -1);
        initSlotFlags(1, -1);
    }
    if (arg0 & 0xFF) {
        if (D_8008E1C0 != -1) {
            for (i = 0; i < 21; i++) {
                gRacerSlotEntries[i].b1 = D_8008E1C0;
                gLoadValues[i] = gBankCount;
            }
            acquireSlot(D_8008E1C0 + 0x29, 1);
            assignLoadBlock(0, D_8008E1C0, 0);
            return;
        }
        for (i = 20; i >= 0; i--) {
            gRacerSlotEntries[i].b1 = i;
        }
        for (i = 0; i < 8; i++) {
            if (i < 4 || playerCount >= 2) {
                gLoadEntries[i].slot = findFreeLoadSlot();
                slot = &gLoadSlots[gLoadEntries[i].slot];
                slot->b1 = gBankCount++;
                slot->size = ((u32) (D_8001C11C + 0xF) >> 4) * 0x10 + 0x400;
                slot->addr = allocPoolBlock(slot->size, 0);
                gLoadEntries[i].arg = slot->addr + ((u32) (D_8001C11C + 0xF) >> 4) * 0x10;
            } else {
                gLoadEntries[i].slot = 0xFF;
                gLoadEntries[i].arg = 0;
            }
            gLoadEntries[i].id = -1;
            gLoadEntries[i].flag = 0;
        }
        return;
    }
    count = 0;
    for (i = 0; i < 21; i++) {
        if (i < 8) {
            if (gSplitTimingOff != 0 || gRacerModes[i].kind == 1) {
                if (gRacerPaletteDisabled == 0) {
                    if (gSplitTimingOff == 0 && gRandomRacerIds == 1) {
                        gRacerSlotEntries[i].b1 = gColorLookupTable->rows[gDisplayMode][i].b[0x47];
                    } else {
                    retry:
                        gRacerSlotEntries[i].b1 = stepSlotRing(0, 0, 1, (s32) randomFloat(21.0f));
                        for (j = 0; j < i; j++) {
                            if (gRacerSlotEntries[i].b1 == gRacerSlotEntries[j].b1) {
                                goto retry;
                            }
                        }
                    }
                }
                v = gRacerSlotEntries[i].b1;
                w = v + 21;
                if (gRacerPaletteDisabled == 0) {
                    gRacerSlotEntries[i].b2 = v;
                    gRacerSlotEntries[i].b3 = w;
                }
                if (getPoolFreeBytes() < (u32) (D_80017658[gRacerSlotEntries[i].b1] + 0x200)) {
                    for (j = 0; j < 21; j++) {
                        if (findSlotById(gRacerSlotEntries[i].b1 + 0x29) < 0 &&
                            getPoolFreeBytes() >= (u32) (D_80017658[gRacerSlotEntries[i].b1] + 0x200)) {
                            goto load;
                        }
                        gRacerSlotEntries[i].b1 = (gRacerSlotEntries[i].b1 + 1) % 21;
                    }
                    for (j = 0; j < 21; j++) {
                        if (getPoolFreeBytes() >= (u32) (D_80017658[gRacerSlotEntries[i].b1] + 0x200)) {
                            goto load;
                        }
                        gRacerSlotEntries[i].b1 = (gRacerSlotEntries[i].b1 + 1) % 21;
                    }
                    do {
                        j = randomFloat(count);
                    } while (playerCount < count && gRacerSlotEntries[j].b1 >= 21);
                    gRacerSlotEntries[i].b1 = gRacerSlotEntries[j].b1;
                    gLoadValues[i] = gLoadValues[j];
                    goto assign;
                }
                goto load;
            }
            if (gRacerModes[i].kind == 2) {
                if (getPoolFreeBytes() < (u32) (D_80017658[gRacerSlotEntries[i].b1] + 0x200)) {
                    for (gRacerSlotEntries[i].b1 = 0; gRacerSlotEntries[i].b1 < 21; gRacerSlotEntries[i].b1++) {
                        if (getPoolFreeBytes() >= (u32) (D_80017658[gRacerSlotEntries[i].b1] + 0x200)) {
                            goto load;
                        }
                    }
                    gRacerSlotEntries[i].b1 = gRacerSlotEntries[0].b1;
                    gLoadValues[i] = gLoadValues[0];
                    goto assign;
                }
            load:
                gLoadValues[i] = gBankCount;
                acquireSlot(gRacerSlotEntries[i].b1 + 0x29, 1);
                count++;
            assign:
                assignLoadBlock(i, gRacerSlotEntries[i].b1, 0);
                continue;
            }
        }
        gRacerSlotEntries[i].b1 = gRacerSlotEntries[0].b1;
        gLoadValues[i] = gLoadValues[0];
    }
}

