#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    f32 a[3];
    f32 b[3];
    u8 pad24[0xC];
} MenuPart;

typedef struct {
    s32 unk0;
    f32 mtx[9];
    f32 pos[3];
    u8 pad34[0x64];
    MenuPart parts[4];
    s16 unk158;
    s16 slot0;
    s16 unk15C;
    s16 slot1;
    s16 unk160;
    s16 slot2;
    s16 unk164;
    s16 slot3;
    s16 unk168;
    s16 slot4;
    u8 pad16C[8];
} MenuObj;

typedef struct {
    u8 *items;
    s32 unk4;
} SlotTab;

typedef struct {
    u8 pad0[0x14];
    s32 flags;
    u8 pad18[0x34];
    u16 kind;
    u8 pad4E[0x72];
} SaveRow;

void setMenuSlotsForState(s32);
s32 tickMenuAnimations(void);
void sendSceneIndexMessage(s32);
void buildLookBasis(f32 *, f32 *);
void updateAnimGroups(void);
void setVertexAnimPlaying(s32);
void refreshSlotTrees(s32);
void freeActor(void *);
void *allocPoolSlot(void);
s32 findAssetIndexByName(void *, s32, s8, s32);
s32 spawnSlot(s32, void *, s16, s16, s32);
void func_80086DB8(MenuObj *, s32);
void rotateMatrixY(f32, f32 *);
s32 findAssetByName(void *, u16 *, s8, s8, s32);
void setSlotEntryValue(s16, s32, s32);
void updateCreditsScroll(s32);
void rotateVectorPair(f32, void *);
void playMenuSound(s32);
void initLookupTables(s32);
void queueMessage40(void);
void releaseRecordKeepLink(s16);
void releaseLoadSlotsOfType(s32);
void setupMenuView(s32);
void releaseHeldActorAndSlot(void);
void *spawnActorBatch(s16, s16, void *, s16);

extern void *D_8008A534;
extern s32 D_8008A538[];
extern u8 D_8008A8B8;
extern s32 D_8008A8C0;
extern u16 buttonsPressed;
extern SaveRow *gColorLookupTable;
extern char D_800D6F04[];
extern char D_800D6F10[];
extern char D_800D6F20[];
extern char D_800D6F2C[];
extern char D_800D6F34[];
extern char D_800D6F3C[];
extern char D_800D6F44[];
extern char D_800D6F4C[];
extern char D_800D6F54[];
extern char D_800D6F5C[];
extern char D_800D6F64[];
extern u8 D_800E3F94;
extern s32 D_800E3F98;
extern s16 D_800E3F9C;
extern s16 D_800E3F9E;
extern s16 D_800E3FA0;
extern f32 D_800E3FA4;
extern f32 D_800E3FA8;
extern f32 D_800E3FAC;
extern MenuObj D_800E3FD0[2];
extern u8 D_800E4430;
extern s32 D_800E443C;
extern SlotTab gSlotItemTable[];
extern volatile u8 gBankCount;
extern s16 gDisplayMode;
extern f32 racerBodies[];
extern f32 D_80153204[];

s32 func_80087738(s32 arg0) {
    f32 mtx[9];
    u16 id;
    void *pool;
    f32 *cam;
    f32 *dir;
    SaveRow *row;
    f32 t;
    f32 s;
    s32 i;

    if (D_8008A8B8 == 0) {
        setMenuSlotsForState(0x3E6);
        D_800E3F94 = 0;
        D_8008A8B8 = 1;
    }
    if (tickMenuAnimations() != 0) {
        return 0;
    }
    if (D_800E3F94 == 0) {
        sendSceneIndexMessage(8);
        cam = racerBodies;
        D_800E3FA8 = 0.0f;
        cam[0] = D_80153204[0] = 38.59f;
        racerBodies[1] = D_80153204[1] = 15.62f;
        racerBodies[2] = D_80153204[2] = 57.38f;
        dir = &D_800E3FA4;
        *dir = -0.6f;
        D_800E3FAC = -1.0f;
        buildLookBasis((f32 *) ((s8 *) cam - 0x24), dir);
        updateAnimGroups();
        setVertexAnimPlaying(0);
        refreshSlotTrees(1);
        freeActor(D_8008A534);
        pool = allocPoolSlot();
        D_800E3F9C = spawnSlot(findAssetIndexByName(D_800D6F04, 0, (s8) (gBankCount - 1), 1), pool, 1, -1, 0x40);
        pool = allocPoolSlot();
        D_800E3F9E = spawnSlot(findAssetIndexByName(D_800D6F10, 0, (s8) (gBankCount - 1), 1), pool, 1, -1, 0x40);
        pool = allocPoolSlot();
        D_800E3FA0 = spawnSlot(findAssetIndexByName(D_800D6F20, 0, (s8) (gBankCount - 1), 1), pool, 1, -1, 0x40);
        func_80086DB8(&D_800E3FD0[0], gColorLookupTable->flags & 0x1F);
        D_8008A8C0++;
        rotateMatrixY(1.5707964f, D_800E3FD0[0].mtx);
        D_800E3FD0[0].pos[0] = 115.0f;
        D_800E3FD0[0].pos[2] = -14.0f;
        if (arg0 >= 0) {
            func_80086DB8(&D_800E3FD0[1], arg0);
            rotateMatrixY(1.5707964f, D_800E3FD0[1].mtx);
            D_800E3FD0[1].pos[0] = 115.0f;
            D_800E3FD0[1].pos[2] = -14.0f;
        }
        switch (gDisplayMode) {
        case 0:
            findAssetByName(D_800D6F2C, &id, 0, (s8) (gBankCount - 1), 1);
            break;
        case 1:
            findAssetByName(D_800D6F34, &id, 0, (s8) (gBankCount - 1), 1);
            break;
        case 2:
            findAssetByName(D_800D6F3C, &id, 0, (s8) (gBankCount - 1), 1);
            break;
        case 3:
            findAssetByName(D_800D6F44, &id, 0, (s8) (gBankCount - 1), 1);
            break;
        case 4:
            findAssetByName(D_800D6F4C, &id, 0, (s8) (gBankCount - 1), 1);
            break;
        }
        D_800E3F98 = (s32) (gSlotItemTable[id >> 10].items + ((id & 0x3FF) << 5));
        setSlotEntryValue(D_800E3FA0, D_800E3F98, -1);
        row = &gColorLookupTable[gDisplayMode];
        switch (row->kind) {
        case 1:
            findAssetByName(D_800D6F54, &id, 0, (s8) (gBankCount - 1), 1);
            D_800E3F98 = (s32) (gSlotItemTable[id >> 10].items + ((id & 0x3FF) << 5));
            setSlotEntryValue(D_800E3F9E, D_800E3F98, -1);
            break;
        case 2:
            findAssetByName(D_800D6F5C, &id, 0, (s8) (gBankCount - 1), 1);
            D_800E3F98 = (s32) (gSlotItemTable[id >> 10].items + ((id & 0x3FF) << 5));
            setSlotEntryValue(D_800E3F9E, D_800E3F98, -1);
            break;
        case 3:
            findAssetByName(D_800D6F64, &id, 0, (s8) (gBankCount - 1), 1);
            D_800E3F98 = (s32) (gSlotItemTable[id >> 10].items + ((id & 0x3FF) << 5));
            setSlotEntryValue(D_800E3F9E, D_800E3F98, -1);
            break;
        }
        D_800E4430 = (arg0 >= 0) ? 2 : 1;
        D_800E443C = 0;
        D_800E3F94 = 1;
    }
    if (D_800E443C <= 500) {
        D_800E443C++;
    } else {
        updateCreditsScroll(1);
    }
    if (D_800E443C <= 100) {
        t = (f32) D_800E443C / 100.0f;
        s = t * 3.0f * t - 2.0f * t * t * t;
        D_800E3FD0[0].pos[0] = s * -100.0f + 115.0f;
        for (i = 0; i < 4; i++) {
            rotateVectorPair(-0.10471976f, &D_800E3FD0[0].parts[i]);
        }
    }
    if (arg0 >= 0 && D_800E443C > 200 && D_800E443C <= 300) {
        t = ((f32) D_800E443C - 200.0f) / 100.0f;
        s = t * 3.0f * t - 2.0f * t * t * t;
        D_800E3FD0[1].pos[0] = s * -100.0f + 115.0f;
        D_800E3FD0[0].pos[0] = s * -215.0f + 15.0f;
        for (i = 0; i < 4; i++) {
            rotateVectorPair(-0.10471976f, &D_800E3FD0[0].parts[i]);
            rotateVectorPair(-0.10471976f, &D_800E3FD0[1].parts[i]);
        }
    }
    if (buttonsPressed & 0x8000) {
        playMenuSound(0x58);
        initLookupTables(0);
        queueMessage40();
        for (i = 0; i < D_800E4430; i++) {
            releaseRecordKeepLink(D_800E3FD0[i].slot0);
            releaseRecordKeepLink(D_800E3FD0[i].slot1);
            releaseRecordKeepLink(D_800E3FD0[i].slot2);
            releaseRecordKeepLink(D_800E3FD0[i].slot3);
            releaseRecordKeepLink(D_800E3FD0[i].slot4);
        }
        if (arg0 >= 0) {
            releaseLoadSlotsOfType(arg0 + 0x29);
        }
        releaseLoadSlotsOfType((gColorLookupTable->flags & 0x1F) + 0x29);
        releaseRecordKeepLink(D_800E3F9C);
        releaseRecordKeepLink(D_800E3F9E);
        releaseRecordKeepLink(D_800E3FA0);
        setupMenuView(1);
        releaseHeldActorAndSlot();
        D_8008A534 = spawnActorBatch(0, 0, D_8008A538, 2);
        refreshSlotTrees(0);
        updateCreditsScroll(0);
        D_8008A8B8 = 0;
        return 1;
    }
    return 0;
}

