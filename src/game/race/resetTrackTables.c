#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 id;
    u8 pad8[0x52 - 8];
    s16 unk52;
    u8 pad54[0x60 - 0x54];
    u8 unk60;
    u8 pad61;
    s16 anim;
    s16 unk64;
    s16 unk66;
    s16 unk68;
    u8 pad6A[2];
} Rec;

typedef struct {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    f32 a[3];
    f32 b[3];
    f32 c[3];
    s32 unk2C;
    s32 unk30;
} Zone;

extern s32 *sSlotCallbackTable;
extern s32 sSlotCallbackCount;
extern s16 gObjectRecordCount;
extern Rec gObjectRecords[];
extern s16 gObjectZoneCount;
extern Zone gObjectZones[];
extern char D_800DBE88[];

/**
 * Add comment
 */
void resetTrackTables(void) {
    s16 i;
    s16 j;

    sSlotCallbackCount = 0xC;
    sSlotCallbackTable = (s32 *) D_800DBE88;
    gObjectRecordCount = 0;
    for (i = 0; i < 300; i++) {
        gObjectRecords[i].unk0 = 0;
        gObjectRecords[i].id = -1;
        gObjectRecords[i].unk52 = -1;
        gObjectRecords[i].anim = -1;
        gObjectRecords[i].unk60 = 0;
        gObjectRecords[i].unk64 = 0;
        gObjectRecords[i].unk66 = 0;
        gObjectRecords[i].unk68 = 0;
    }
    gObjectZoneCount = 0;
    for (i = 0; i < 50; i++) {
        gObjectZones[i].unk0 = 0;
        gObjectZones[i].unk2 = 0;
        gObjectZones[i].unk2C = 0;
        gObjectZones[i].unk30 = 0;
        gObjectZones[i].unk4 = 0;
        for (j = 0; j < 3; j++) {
            gObjectZones[i].a[j] = gObjectZones[i].b[j] = gObjectZones[i].c[j] = 0.0f;
        }
    }
}

