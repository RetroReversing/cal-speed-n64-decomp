#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    f32 mtx[9];
    f32 a;
    f32 b;
    f32 c;
} Part;

typedef struct {
    s32 unk0;
    Part head;
    u8 pad34[0x30];
    s32 bank;
    s32 partBank;
    u8 pad6C[0x2C];
    Part parts[4];
    s32 slots[5];
} CarObj;

typedef struct {
    f32 a;
    f32 b;
    f32 c;
} Row3;

typedef struct {
    u8 unk0;
    u8 pad1[0xF];
    u8 unk10;
    u8 unk11;
    u16 unk12;
    s32 buf;
    s32 entry;
} SoundState;

typedef struct {
    u16 levelA;
    u16 levelB;
    u8 pad4[4];
} LevelPair;

typedef struct {
    u8 pad0[0x536];
    LevelPair levels[21];
} ColorRow;

typedef struct {
    u8 *items;
    s32 unk4;
} SlotTab;

s32 allocPoolBlock(s32, s32);
s32 acquireSlot(s32, s32);
void initLookupTables(s32);
void buildChannelCurveTable(s16 *, s32, s32);
void copyMatrix3x3(void *, void *);
void scaleMatrix3x3(f32 *, f32 *, f32);
void copyRecordWord(s16, void *);
void setSlotRecordWord(s16, void *);
void setSlotEntryValue(s16, s32, s32);
s32 findAssetIndexByName(char *, s32, s8, s32);
s32 findAssetByName(char *, u16 *, s32, s8, s32);
s16 allocSlot(s32, f32 *, s32, s16, s32);
void *memcpy(void *, const void *, u32);

extern f32 gRacerFrontScales[];
extern f32 gRacerRearScales[];
extern ColorRow *gSaveSlots;
extern f32 gIdentityMatrix3x3[];
extern const Row3 D_800D5194[];
extern const Row3 D_800D5274[];
extern const Row3 D_800D5514[];
extern const Row3 D_800D55F4[];
extern const Row3 D_800D57B4[];
extern const Row3 D_800D5894[];
extern const Row3 D_800D5C14[];
extern const Row3 D_800D5CF4[];
extern const Row3 D_800D5DD4[];
extern const Row3 D_800D5EB4[];
extern const Row3 D_800D5F94[];
extern char D_800D6CD8[];
extern char D_800D6CE4[];
extern char D_800D6CF4[];
extern char D_800D6D04[];
extern char D_800D6D14[];
extern char D_800D6D20[];
extern char D_800D6D30[];
extern char D_800D6D3C[];
extern char D_800D6D48[];
extern char D_800D6D54[];
extern char D_800D6D60[];
extern char D_800D6D6C[];
extern char D_800D6D78[];
extern char D_800D6D84[];
extern char D_800D6D90[];
extern char D_800D6D9C[];
extern char D_800D6DA8[];
extern char D_800D6DB4[];
extern char D_800D6DC4[];
extern char D_800D6DD0[];
extern char D_800D6DDC[];
extern char D_800D6DE8[];
extern char D_800D6DF4[];
extern SoundState gCarSoundState;
extern SlotTab gAssetBankItems[];
extern u8 gCarRecordColor[4];
extern u8 gAssetBankCount;
extern u8 gSoundBankBlock[];

/* Builds the car's display objects for one character: picks its body asset, sets the head and four body parts from the per-character offset tables, and records the sound state. */ void initCarObject(CarObj *obj, s32 carIndex) {
    u16 assetId;
    s32 partIndex;

    switch (carIndex) {
    case 0:
        acquireSlot(0x29, 0);
        obj->bank = findAssetIndexByName(D_800D6CD8, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    case 1:
        acquireSlot(0x2A, 0);
        obj->bank = findAssetIndexByName(D_800D6CE4, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    case 2:
        acquireSlot(0x2B, 0);
        obj->bank = findAssetIndexByName(D_800D6CF4, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    case 3:
        acquireSlot(0x2C, 0);
        obj->bank = findAssetIndexByName(D_800D6D04, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    case 4:
        acquireSlot(0x2D, 0);
        obj->bank = findAssetIndexByName(D_800D6D14, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    case 5:
        acquireSlot(0x2E, 0);
        obj->bank = findAssetIndexByName(D_800D6D20, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    case 6:
        acquireSlot(0x2F, 0);
        obj->bank = findAssetIndexByName(D_800D6D30, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    case 7:
        acquireSlot(0x30, 0);
        obj->bank = findAssetIndexByName(D_800D6D3C, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    case 8:
        acquireSlot(0x31, 0);
        obj->bank = findAssetIndexByName(D_800D6D48, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    case 9:
        acquireSlot(0x32, 0);
        obj->bank = findAssetIndexByName(D_800D6D54, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    case 10:
        acquireSlot(0x33, 0);
        obj->bank = findAssetIndexByName(D_800D6D60, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    case 11:
        acquireSlot(0x34, 0);
        obj->bank = findAssetIndexByName(D_800D6D6C, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    case 12:
        acquireSlot(0x35, 0);
        obj->bank = findAssetIndexByName(D_800D6D78, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    case 13:
        acquireSlot(0x36, 0);
        obj->bank = findAssetIndexByName(D_800D6D84, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    case 14:
        acquireSlot(0x37, 0);
        obj->bank = findAssetIndexByName(D_800D6D90, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    case 15:
        acquireSlot(0x38, 0);
        obj->bank = findAssetIndexByName(D_800D6D9C, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    case 16:
        acquireSlot(0x39, 0);
        obj->bank = findAssetIndexByName(D_800D6DA8, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    case 17:
        acquireSlot(0x3A, 0);
        obj->bank = findAssetIndexByName(D_800D6DB4, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    case 18:
        acquireSlot(0x3B, 0);
        obj->bank = findAssetIndexByName(D_800D6DC4, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    case 19:
        acquireSlot(0x3C, 0);
        obj->bank = findAssetIndexByName(D_800D6DD0, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    case 20:
        acquireSlot(0x3D, 0);
        obj->bank = findAssetIndexByName(D_800D6DDC, 0, (s8) (gAssetBankCount - 1), 1);
        break;
    }
    gCarSoundState.unk0 = 0;
    gCarSoundState.unk10 = 0;
    gCarSoundState.unk11 = 0xFF;
    gCarSoundState.unk12 = 0x8000;
    gCarSoundState.buf = allocPoolBlock(0x200, 0);
    obj->slots[0] = allocSlot(obj->bank, obj->head.mtx, 3, -1, 0x4601C);
    copyMatrix3x3(gIdentityMatrix3x3, obj->head.mtx);
    scaleMatrix3x3(obj->head.mtx, obj->head.mtx, 2.5f);
    obj->head.a = 0;
    obj->head.b = 0.0f;
    obj->head.c = 0;
    gCarRecordColor[0] = 0xCC;
    gCarRecordColor[1] = 0xCC;
    gCarRecordColor[2] = 0xCC;
    gCarRecordColor[3] = 0xFF;
    copyRecordWord(obj->slots[0], gCarRecordColor);
    switch (carIndex) {
    case 0:
        obj->head.b += 0.9f;
        break;
    case 1:
        obj->head.b += 0.9f;
        break;
    case 2:
        obj->head.b += 0.9f;
        break;
    case 3:
        obj->head.b += 0.9f;
        break;
    case 4:
        obj->head.b += 0.9f;
        break;
    case 5:
        obj->head.b += 0.8f;
        break;
    case 6:
        obj->head.b += 1.6f;
        break;
    case 7:
        obj->head.b += 0.9f;
        break;
    case 8:
        obj->head.b += 0.9f;
        break;
    case 9:
        obj->head.b += 0.9f;
        break;
    case 10:
        obj->head.b += 0.9f;
        break;
    case 11:
        obj->head.b += 0.9f;
        break;
    case 12:
        obj->head.b += 0.5f;
        break;
    case 13:
        obj->head.b += 0.6f;
        break;
    case 14:
        obj->head.b += 0.9f;
        break;
    case 15:
        obj->head.b += 0.9f;
        break;
    case 17:
        obj->head.b += 0.9f;
        break;
    case 18:
        obj->head.b += 0.6f;
        break;
    case 19:
        obj->head.b += 2.7f;
        break;
    case 16:
    case 20:
        obj->head.b += 2.54f;
        break;
    }
    obj->partBank = findAssetIndexByName(D_800D6DE8, 0, (s8) (gAssetBankCount - 1), 1);
    for (partIndex = 0; partIndex < 4; partIndex++) {
        obj->slots[partIndex + 1] = allocSlot(obj->partBank, obj->parts[partIndex].mtx, 3, obj->slots[0], 4);
        copyMatrix3x3(gIdentityMatrix3x3, obj->parts[partIndex].mtx);
        obj->parts[partIndex].b = 0.0f;
        obj->parts[partIndex].a = 0;
        obj->parts[partIndex].c = 0;
        obj->parts[partIndex].b += 0.5f;
        scaleMatrix3x3(obj->parts[partIndex].mtx, obj->parts[partIndex].mtx, gRacerRearScales[carIndex]);
        scaleMatrix3x3(obj->parts[partIndex].mtx, obj->parts[partIndex].mtx, gRacerFrontScales[carIndex]);
        switch (carIndex) {
        case 0:
            obj->parts[partIndex].c = D_800D5194[partIndex].c;
            obj->parts[partIndex].a = D_800D5194[partIndex].a;
            break;
        case 4:
            obj->parts[partIndex].c = D_800D5C14[partIndex].c;
            obj->parts[partIndex].a = D_800D5C14[partIndex].a;
            break;
        case 18:
            obj->parts[partIndex].c = D_800D5CF4[partIndex].c;
            obj->parts[partIndex].a = D_800D5CF4[partIndex].a;
            break;
        case 13:
            obj->parts[partIndex].c = D_800D55F4[partIndex].c;
            obj->parts[partIndex].a = D_800D55F4[partIndex].a;
            break;
        case 1:
        case 7:
        case 9:
        case 10:
        case 12:
            obj->parts[partIndex].c = D_800D57B4[partIndex].c;
            obj->parts[partIndex].a = D_800D57B4[partIndex].a;
            break;
        case 3:
        case 5:
        case 6:
        case 8:
        case 14:
        case 16:
        case 17:
            obj->parts[partIndex].c = D_800D5894[partIndex].c;
            obj->parts[partIndex].a = D_800D5894[partIndex].a;
            break;
        case 2:
            obj->parts[partIndex].c = D_800D5DD4[partIndex].c;
            obj->parts[partIndex].a = D_800D5DD4[partIndex].a;
            break;
        case 19:
            obj->parts[partIndex].c = D_800D5514[partIndex].c;
            obj->parts[partIndex].a = D_800D5514[partIndex].a;
            break;
        case 20:
            obj->parts[partIndex].c = D_800D5EB4[partIndex].c;
            obj->parts[partIndex].a = D_800D5EB4[partIndex].a;
            break;
        case 11:
            obj->parts[partIndex].c = D_800D5274[partIndex].c;
            obj->parts[partIndex].a = D_800D5274[partIndex].a;
            break;
        case 15:
            obj->parts[partIndex].c = D_800D5F94[partIndex].c;
            obj->parts[partIndex].a = D_800D5F94[partIndex].a;
            break;
        }
    }
    findAssetByName(D_800D6DF4, &assetId, 0, (s8) (gAssetBankCount - 1), 1);
    setSlotEntryValue(obj->slots[1], gCarSoundState.entry = (s32) (gAssetBankItems[assetId >> 10].items + ((assetId & 0x3FF) << 5)), -1);
    memcpy((void *) gCarSoundState.buf, gSoundBankBlock, 0x200);
    initLookupTables(1);
    buildChannelCurveTable((s16 *) gCarSoundState.buf, gSaveSlots->levels[carIndex].levelA,
                           gSaveSlots->levels[carIndex].levelB);
    setSlotRecordWord(obj->slots[0], &gCarSoundState);
}

