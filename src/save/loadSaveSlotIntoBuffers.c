#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s16 gScissorInsetX;
extern s16 gStickTrimX;
extern s16 gStickTrimLimitY;
extern s16 gStickTrimY;
void markSaveRange();
u8 *copyString();
s32 compareBytes();
extern char gSaveSlotBuffers[];
extern s32 gMenuPage;
extern char D_80141084[];
extern char D_8014B1AC[];
extern u8 D_80150B20;
extern u8 D_80150B21;
extern u8 D_80150B22;
extern u8 D_80150B23;
extern u8 D_80150B24;
extern u8 D_80150B25;
extern u8 D_80150B26;
extern u8 D_80150B27;
extern u8 D_80150B28;
extern u8 D_80150B29;
extern u8 D_80150B2A;
extern u8 D_80150B2B;
extern u8 D_80150B2C;
extern u8 D_80150B2D;
extern u8 D_80150B2E;
extern u8 D_80150B2F;
extern u8 gMusicVolumeLevel;
extern u8 gSfxMasterVolume;
extern u8 D_80150B32;
extern u8 gSavedMenuPage;
extern u8 gMenuResetPending;
extern u8 D_80150B35;

typedef struct { s32 w[0x164]; } SaveData;
typedef struct { char name[12]; s32 value; } Rec;
extern Rec gTimeRecords[16][5];
extern Rec D_80141078[5];
typedef struct { char pad[0x30]; Rec recs[16][5]; Rec extra[5]; char rest[0x2300 - 0x580]; } Slot;

/* Makes the chosen save slot the active one: copies its 0x590-byte header into every other slot that differs, then loads its settings and the name and value tables into the working globals. */
void loadSaveSlotIntoBuffers(s32 slot) {
    s32 i;
    s32 j;
    s32 off;
    s32 slotPos;
    s32 slotBase;
    s16 clamped;
    s32 clampedVal;
    char *dstSlot;
    char *srcSlot;
    char *firstSlot;

    if ((u32) slot >= 4) {
        slot = 0;
    }
    i = 0;
    firstSlot = gSaveSlotBuffers + 0x10;
    srcSlot = firstSlot + slot * 0x2300;
    dstSlot = firstSlot;
    do {
        if (i != slot) {
            if (compareBytes(dstSlot, srcSlot, 0x590) != 0) {
                *(SaveData *)dstSlot = *(SaveData *)srcSlot;
                markSaveRange(dstSlot, 0x590);
            }
        }
        i += 1;
        dstSlot += 0x2300;
    } while (i < 4);
    slotBase = (slot * 0x23) << 8;
    clamped = (s8) *(gSaveSlotBuffers + 0x580 + slotBase);
    if (gScissorInsetX < clamped) {
        clamped = gScissorInsetX;
    }
    gStickTrimX = clamped;
    clampedVal = clamped;
    if (clampedVal < -gScissorInsetX) {
        clampedVal = -gScissorInsetX;
    }
    gStickTrimX = clampedVal;
    clamped = (s8) *(gSaveSlotBuffers + 0x581 + slotBase);
    if (gStickTrimLimitY < clamped) {
        clamped = gStickTrimLimitY;
    }
    gStickTrimY = clamped;
    clampedVal = clamped;
    if (clampedVal < -gStickTrimLimitY) {
        clampedVal = -gStickTrimLimitY;
    }
    gStickTrimY = clampedVal;
    D_80150B20 = *(gSaveSlotBuffers + 0x1A + slotBase);
    D_80150B21 = *(gSaveSlotBuffers + 0x1B + slotBase);
    D_80150B22 = *(gSaveSlotBuffers + 0x1C + slotBase);
    D_80150B23 = *(gSaveSlotBuffers + 0x1D + slotBase);
    D_80150B24 = *(gSaveSlotBuffers + 0x1E + slotBase);
    D_80150B25 = *(gSaveSlotBuffers + 0x1F + slotBase);
    D_80150B26 = *(gSaveSlotBuffers + 0x20 + slotBase);
    D_80150B27 = *(gSaveSlotBuffers + 0x21 + slotBase);
    D_80150B28 = *(gSaveSlotBuffers + 0x22 + slotBase);
    D_80150B29 = *(gSaveSlotBuffers + 0x23 + slotBase);
    D_80150B2A = *(gSaveSlotBuffers + 0x24 + slotBase);
    D_80150B2B = *(gSaveSlotBuffers + 0x25 + slotBase);
    D_80150B2C = *(gSaveSlotBuffers + 0x26 + slotBase);
    D_80150B2D = *(gSaveSlotBuffers + 0x27 + slotBase);
    D_80150B2E = *(gSaveSlotBuffers + 0x28 + slotBase);
    D_80150B2F = *(gSaveSlotBuffers + 0x29 + slotBase);
    D_80150B35 = *(gSaveSlotBuffers + 0x2F + slotBase);
    gMusicVolumeLevel = *(gSaveSlotBuffers + 0x2A + slotBase);
    gSfxMasterVolume = *(gSaveSlotBuffers + 0x2B + slotBase);
    D_80150B32 = *(gSaveSlotBuffers + 0x2C + slotBase);
    gSavedMenuPage = *(gSaveSlotBuffers + 0x2D + slotBase);
    gMenuPage = (s8) gSavedMenuPage;
    gMenuResetPending = *(gSaveSlotBuffers + 0x2E + slotBase);
    for (i = 0; i < 16; i++) {
        for (j = 0; j < 5; j++) {
            copyString(gTimeRecords[i][j].name, ((Slot *) gSaveSlotBuffers)[slot].recs[i][j].name);
            off = i * 0x50 + j * 0x10;
            slotPos = off + slot * 0x2300;
            *(s32 *)(D_8014B1AC + off) = *(s32 *)(gSaveSlotBuffers + 0x3C + slotPos);
        }
    }
    for (i = 0; i < 5; i++) {
        off = i * 0x10;
        copyString(D_80141078[i].name, ((Slot *) gSaveSlotBuffers)[slot].extra[i].name);
        slotPos = off + slot * 0x2300;
        *(s32 *)(D_80141084 + off) = *(s32 *)(gSaveSlotBuffers + 0x53C + slotPos);
    }
}
