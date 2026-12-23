#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u8 used; } Slot;
typedef struct {
    u8 loaded;
    u8 shown;
    u8 animSet;
    u8 ready;
    u8 requested;
    u8 pad5[3];
    Slot *slot;
    s32 addr[8];
    s8 tintA;
    s8 tintB;
    u8 pad2E[2];
    s32 color;
    f32 front;
    f32 rear;
} RacerState;
typedef struct { s32 value; s32 parts[4]; s8 pad[0xD4]; } SlotRoot;

void copyMatrix3x3(void *, void *);
void scaleMatrix3x3(f32 *, f32 *, f32);
s32 releaseRecord();
s32 setSlotEntryValue();
s32 memset();
s32 requestLoadById();
s32 waitAndFreeLoadRecord();
s32 setAnimFrameAsset();
s32 func_800BAFE8();
s32 updateRacerPartTransforms();
s32 setupRacerSlots();
s32 setRacerSlotState();
s32 setSlotTreeFlags();
s32 clearSlotTreeFlags();
s32 setObjectPosAndGetMatrix();
extern f32 gSquashScaleTable[];
extern f32 gRacerFrontScales[];
extern f32 gRacerRearScales[];
extern s8 gPlayerColorIds[][21];
extern SlotRoot gRacerSlotRoots[];
extern RacerState D_800EAE00[];
extern s16 gLastRacerSlot;
extern s16 D_800EB7DE;
extern s32 gSlotEntryValues[];
extern s16 gLoadValues[];
extern s8 gSquashScaleIndex;
extern s16 playerCount;

void func_800BB9F0(s16 racer, s16 mode, u8 tintA, u8 tintB, s32 pos, void *basis, u8 active) {
    f32 mtx[3][3];
    s16 model;
    s16 i;
    s16 slot;
    RacerState *p;

    model = racer % 21;
    if (active) {
        if (D_800EAE00[racer].shown == 0) {
            D_800EAE00[racer].shown = 1;
            setSlotTreeFlags(gRacerSlotRoots[racer].value, 0, 1);
            if (playerCount == 1 && (gLastRacerSlot == racer || (D_800EAE00[0].loaded == 0 && D_800EB7DE == model))) {
                for (i = 1; i < 10; i++) {
                    slot = (model + i) % 21 + 21;
                    if (D_800EAE00[slot].shown == 0) {
                        setRacerSlotState(slot, tintA, tintB);
                        return;
                    }
                    slot = (model - i + 21) % 21 + 21;
                    if (D_800EAE00[slot].shown == 0) {
                        setRacerSlotState(slot, tintA, tintB);
                        return;
                    }
                }
            }
        } else if (D_800EAE00[racer].ready != 0 && D_800EAE00[racer].loaded != 0) {
            waitAndFreeLoadRecord(racer);
            D_800EAE00[racer].loaded = 0;
            D_800EAE00[racer].animSet = 0;
            D_800EAE00[racer].ready = 0;
            D_800EAE00[racer].requested = 0;
            D_800EAE00[racer].slot->used = 0;
            D_800EAE00[racer].slot = NULL;
            memset(D_800EAE00[racer].addr, 0, 0x20);
            D_800EAE00[racer].tintA = -1;
            D_800EAE00[racer].tintB = -1;
            D_800EAE00[racer].color = -1;
            p = &D_800EAE00[racer];
            p->rear = -1.0f;
            D_800EAE00[racer].front = -1.0f;
            releaseRecord((s16) gRacerSlotRoots[racer].value, 1);
        }
    } else {
        if (D_800EAE00[racer].requested == 0) {
            D_800EAE00[racer].requested = requestLoadById(racer, model, &D_800EAE00[racer].ready);
            return;
        }
        if (D_800EAE00[racer].ready != 0) {
            if (D_800EAE00[racer].animSet == 0) {
                D_800EAE00[racer].animSet = 1;
                setAnimFrameAsset(racer, model, gLoadValues[racer]);
            }
            if (D_800EAE00[racer].loaded == 0) {
                D_800EAE00[racer].loaded = 1;
                D_800EAE00[racer].shown = 0;
                setupRacerSlots(racer, mode, 1);
            }
            if (D_800EAE00[racer].shown != 0) {
                clearSlotTreeFlags(gRacerSlotRoots[racer].value, 0, 1);
                D_800EAE00[racer].shown = 0;
            }
            func_800BAFE8(racer, tintA, tintB);
            D_800EAE00[racer].tintA = tintA;
            D_800EAE00[racer].tintB = tintB;
            copyMatrix3x3(basis, mtx);
            if (gSquashScaleIndex != 0) {
                mtx[0][1] *= gSquashScaleTable[gSquashScaleIndex];
                mtx[1][1] *= gSquashScaleTable[gSquashScaleIndex];
                mtx[2][1] *= gSquashScaleTable[gSquashScaleIndex];
            }
            switch ((s16) (model - 3)) {
            case 0:
                scaleMatrix3x3(mtx[0], mtx[0], 0.92f);
                break;
            case 11:
            case 12:
                scaleMatrix3x3(mtx[0], mtx[0], 0.86f);
                break;
            case 15:
            case 17:
                scaleMatrix3x3(mtx[0], mtx[0], 0.8f);
                break;
            }
            setObjectPosAndGetMatrix((s16) gRacerSlotRoots[racer].value, pos, mtx);
            if (D_800EAE00[racer].color != gPlayerColorIds[mode][model]) {
                D_800EAE00[racer].color = gPlayerColorIds[mode][model];
                setSlotEntryValue((s16) gRacerSlotRoots[racer].parts[0], gSlotEntryValues[gPlayerColorIds[mode][model]], -1);
            }
            if (D_800EAE00[racer].front != gRacerFrontScales[model] || D_800EAE00[racer].rear != gRacerRearScales[model]) {
                D_800EAE00[racer].front = gRacerFrontScales[model];
                D_800EAE00[racer].rear = gRacerRearScales[model];
                updateRacerPartTransforms(racer, mode);
            }
        }
    }
}

