#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
u8 *copyString(u8 *, u8 *);
s32 strcmp(u8 *, u8 *);
s32 randomU15(void);
s32 pickRandomEntry(void);
s32 func_8000E0D8(u8 *);
s32 stepSlotRing(s32, s32, s32, s32);
void markSaveRange(s32, s32);

typedef struct {
    u8 unk0;
    u8 name[10];
    s8 unkB;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    u8 pad12[3];
    s8 unk15;
    s16 unk16;
} Entry;

typedef struct {
    Entry e[8];
} Block;

typedef struct {
    u8 pad[0x3C];
    Block b[1];
} Save;

typedef struct {
    u8 *p;
    u8 pad[0x2C];
} Ref;

extern Ref gColorLookupTable[];
extern s16 playerCount;
extern s16 gDisplayMode;

/* Fills the eight roster entries of the current save block: copies the player names, then gives each CPU racer a random unique name and random values, and marks the block dirty. */ void fillSaveRoster(s32 saveBase) {
    s32 i;
    s32 j;
    s32 nameOk;
    s32 rng;

    rng = 0x15;
    for (i = 0; i < playerCount; i++) {
        copyString(((Save *) gColorLookupTable[0].p)->b[gDisplayMode].e[i].name, gColorLookupTable[i].p + 2);
    }
    for (i = playerCount; i < 8; i++) {
        do {
            copyString(((Save *) gColorLookupTable[0].p)->b[gDisplayMode].e[i].name, (u8 *) pickRandomEntry());
            nameOk = 1;
            for (j = 0; j < i; j++) {
                if (strcmp(((Save *) gColorLookupTable[0].p)->b[gDisplayMode].e[j].name, ((Save *) gColorLookupTable[0].p)->b[gDisplayMode].e[i].name) == 0
                    || func_8000E0D8(((Save *) gColorLookupTable[0].p)->b[gDisplayMode].e[i].name) == 0) {
                    nameOk = 0;
                }
            }
        } while (nameOk == 0);
        rng = stepSlotRing(0, rng, 1, 1);
        ((Save *) gColorLookupTable[0].p)->b[gDisplayMode].e[i].unkB = rng % 21;
        ((Save *) gColorLookupTable[0].p)->b[gDisplayMode].e[i].unk16 = i - 1;
        ((Save *) gColorLookupTable[0].p)->b[gDisplayMode].e[i].unkC = (randomU15() * 2) | 1;
        ((Save *) gColorLookupTable[0].p)->b[gDisplayMode].e[i].unkE = (randomU15() * 2) | 1;
        ((Save *) gColorLookupTable[0].p)->b[gDisplayMode].e[i].unk10 = 0;
        ((Save *) gColorLookupTable[0].p)->b[gDisplayMode].e[i].unk15 = 0;
    }
    markSaveRange(saveBase + 0x3C, 0x3C0);
}

