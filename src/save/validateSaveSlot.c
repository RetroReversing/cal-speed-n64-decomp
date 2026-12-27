#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { s32 a; s32 b; } __attribute__((packed)) Pk8;
typedef struct { u8 sum; u8 data[5]; } Item6;
typedef struct { u8 sum; u8 data[0x17]; } Item18;
typedef struct { u8 sum; u8 data[0x12]; } Item13;
typedef struct { u8 sum; u8 data[7]; } Rec8;
typedef struct {
    u8 sum;
    u8 flags;
    u8 pad2[0x1C];
    Item6 a[5];
    Item18 b[5][8];
    Item13 c0;
    Item13 c1;
    Item13 c2;
    u8 pad435[3];
    u8 dsum;
    u8 d[0xE7];
    u8 esum;
    u8 e[0x13];
    Rec8 recs[21];
} Win;
typedef struct {
    u8 pad0[0x10];
    u8 sum;
    Pk8 name;
    u8 used;
    u8 pad1A[0x5A0 - 0x1A];
    Win win[5];
    u8 pad22EC[0x14];
} SaveSlot;
extern Pk8 gDefaultSaveName;
extern SaveSlot gSaveSlotBuffers[];
extern char gSaveSlotLoaded[];
void initSaveSlotDefaults(s32);
void writeSettingsToSaveSlot(s32);
void markSaveRange(s32, s32);
void initTextWindow(void *, s32);
void memset(void *, s32, s32);
void resetWindowRecords(void *);
s32 sumSaveBytes(u8 *, s32);

/* Checks every checksum in a save slot (header, name, five windows and their
 * blocks). When repair is set, bad blocks are reset to defaults and marked for
 * writing. Returns 1 if any block failed its checksum. */
u8 validateSaveSlot(s32 slot, u8 repair) {
    u8 bad;
    s32 w;
    s32 i;
    s32 j;

    bad = 0;
    if (gSaveSlotBuffers[slot].used != 1) {
        if (repair) {
            initSaveSlotDefaults(slot);
            gSaveSlotLoaded[slot] = 1;
            markSaveRange((s32) &gSaveSlotBuffers[slot].sum, 0x2300);
        }
        bad = 1;
    }
    if (gSaveSlotBuffers[slot].sum != (u8) sumSaveBytes((u8 *) &gSaveSlotBuffers[slot].name, 0x58F)) {
        if (repair) {
            gSaveSlotBuffers[slot].name = gDefaultSaveName;
            gSaveSlotBuffers[slot].used = 1;
            writeSettingsToSaveSlot(slot);
            markSaveRange((s32) &gSaveSlotBuffers[slot].sum, 0x590);
        }
        bad = 1;
    }
    for (w = 0; w < 5; w++) {
        if (gSaveSlotBuffers[slot].win[w].sum != (u8) sumSaveBytes(&gSaveSlotBuffers[slot].win[w].flags, 0x5DB)) {
            if (repair) {
                initTextWindow(&gSaveSlotBuffers[slot].win[w], 0);
                gSaveSlotBuffers[slot].win[w].flags &= 0xFE;
                markSaveRange((s32) &gSaveSlotBuffers[slot].win[w].flags, 1);
            }
            bad = 1;
        }
        for (i = 0; i < 5; i++) {
            if (gSaveSlotBuffers[slot].win[w].a[i].sum != (u8) sumSaveBytes(gSaveSlotBuffers[slot].win[w].a[i].data, 5)) {
                if (repair) {
                    memset(gSaveSlotBuffers[slot].win[w].a[i].data, 0, 5);
                    markSaveRange((s32) gSaveSlotBuffers[slot].win[w].a[i].data, 5);
                }
                bad = 1;
            }
        }
        if (gSaveSlotBuffers[slot].win[w].c0.sum != (u8) sumSaveBytes(gSaveSlotBuffers[slot].win[w].c0.data, 0x12)) {
            if (repair) {
                memset(gSaveSlotBuffers[slot].win[w].c0.data, 0, 0x12);
                markSaveRange((s32) gSaveSlotBuffers[slot].win[w].c0.data, 0x12);
            }
            bad = 1;
        }
        if (gSaveSlotBuffers[slot].win[w].c1.sum != (u8) sumSaveBytes(gSaveSlotBuffers[slot].win[w].c1.data, 0x12)) {
            if (repair) {
                memset(gSaveSlotBuffers[slot].win[w].c1.data, 0, 0x12);
                markSaveRange((s32) gSaveSlotBuffers[slot].win[w].c1.data, 0x12);
            }
            bad = 1;
        }
        if (gSaveSlotBuffers[slot].win[w].c2.sum != (u8) sumSaveBytes(gSaveSlotBuffers[slot].win[w].c2.data, 0x12)) {
            if (repair) {
                memset(gSaveSlotBuffers[slot].win[w].c2.data, 0, 0x12);
                markSaveRange((s32) gSaveSlotBuffers[slot].win[w].c2.data, 0x12);
            }
            bad = 1;
        }
        if (gSaveSlotBuffers[slot].win[w].dsum != (u8) sumSaveBytes(gSaveSlotBuffers[slot].win[w].d, 0xE7)) {
            if (repair) {
                memset(gSaveSlotBuffers[slot].win[w].d, 0, 0xE7);
                markSaveRange((s32) gSaveSlotBuffers[slot].win[w].d, 0xE7);
            }
            bad = 1;
        }
        if (gSaveSlotBuffers[slot].win[w].esum != (u8) sumSaveBytes(gSaveSlotBuffers[slot].win[w].e, 0x13)) {
            if (repair) {
                memset(gSaveSlotBuffers[slot].win[w].e, 0, 0x13);
                markSaveRange((s32) gSaveSlotBuffers[slot].win[w].e, 0x13);
            }
            bad = 1;
        }
        for (j = 0; j < 5; j++) {
            for (i = 0; i < 8; i++) {
                if (gSaveSlotBuffers[slot].win[w].b[j][i].sum != (u8) sumSaveBytes(gSaveSlotBuffers[slot].win[w].b[j][i].data, 0x17)) {
                    if (repair) {
                        memset(gSaveSlotBuffers[slot].win[w].b[j][i].data, 0, 0x17);
                        markSaveRange((s32) gSaveSlotBuffers[slot].win[w].b[j][i].data, 0x17);
                    }
                }
            }
        }
        for (i = 0; i < 21; i++) {
            if (gSaveSlotBuffers[slot].win[w].recs[i].sum != (u8) sumSaveBytes(gSaveSlotBuffers[slot].win[w].recs[i].data, 7)) {
                if (repair) {
                    resetWindowRecords(&gSaveSlotBuffers[slot].win[w]);
                }
                bad = 1;
            }
        }
    }
    return bad;
}

