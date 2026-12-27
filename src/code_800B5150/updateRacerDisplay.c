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
s32 setupRacerPalette();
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
extern RacerState gRacerDisplayStates[];
extern s16 gLastRacerSlot;
extern s16 gLastRacerModel;
extern s32 gSlotEntryValues[];
extern s16 gSlotAssetBanks[];
extern s8 gSquashScaleIndex;
extern s16 playerCount;

/* Shows or hides one racer's display. Active: hides a shown racer, or, when only one player is racing, shows a neighbouring model; hides and frees a loaded racer otherwise. Inactive: requests and loads the racer's assets, then applies its palette, scale and part transforms. */
void updateRacerDisplay(s16 racer, s16 mode, u8 tintA, u8 tintB, s32 pos, void *basis, u8 active) {
    f32 mtx[3][3];
    s16 modelIndex;
    s16 i;
    s16 neighbourRacer;
    RacerState *racerState;

    modelIndex = racer % 21;
    if (active) {
        if (gRacerDisplayStates[racer].shown == 0) {
            gRacerDisplayStates[racer].shown = 1;
            setSlotTreeFlags(gRacerSlotRoots[racer].value, 0, 1);
            if (playerCount == 1 && (gLastRacerSlot == racer || (gRacerDisplayStates[0].loaded == 0 && gLastRacerModel == modelIndex))) {
                for (i = 1; i < 10; i++) {
                    neighbourRacer = (modelIndex + i) % 21 + 21;
                    if (gRacerDisplayStates[neighbourRacer].shown == 0) {
                        setRacerSlotState(neighbourRacer, tintA, tintB);
                        return;
                    }
                    neighbourRacer = (modelIndex - i + 21) % 21 + 21;
                    if (gRacerDisplayStates[neighbourRacer].shown == 0) {
                        setRacerSlotState(neighbourRacer, tintA, tintB);
                        return;
                    }
                }
            }
        } else if (gRacerDisplayStates[racer].ready != 0 && gRacerDisplayStates[racer].loaded != 0) {
            waitAndFreeLoadRecord(racer);
            gRacerDisplayStates[racer].loaded = 0;
            gRacerDisplayStates[racer].animSet = 0;
            gRacerDisplayStates[racer].ready = 0;
            gRacerDisplayStates[racer].requested = 0;
            gRacerDisplayStates[racer].slot->used = 0;
            gRacerDisplayStates[racer].slot = NULL;
            memset(gRacerDisplayStates[racer].addr, 0, 0x20);
            gRacerDisplayStates[racer].tintA = -1;
            gRacerDisplayStates[racer].tintB = -1;
            gRacerDisplayStates[racer].color = -1;
            racerState = &gRacerDisplayStates[racer];
            racerState->rear = -1.0f;
            gRacerDisplayStates[racer].front = -1.0f;
            releaseRecord((s16) gRacerSlotRoots[racer].value, 1);
        }
    } else {
        if (gRacerDisplayStates[racer].requested == 0) {
            gRacerDisplayStates[racer].requested = requestLoadById(racer, modelIndex, &gRacerDisplayStates[racer].ready);
            return;
        }
        if (gRacerDisplayStates[racer].ready != 0) {
            if (gRacerDisplayStates[racer].animSet == 0) {
                gRacerDisplayStates[racer].animSet = 1;
                setAnimFrameAsset(racer, modelIndex, gSlotAssetBanks[racer]);
            }
            if (gRacerDisplayStates[racer].loaded == 0) {
                gRacerDisplayStates[racer].loaded = 1;
                gRacerDisplayStates[racer].shown = 0;
                setupRacerSlots(racer, mode, 1);
            }
            if (gRacerDisplayStates[racer].shown != 0) {
                clearSlotTreeFlags(gRacerSlotRoots[racer].value, 0, 1);
                gRacerDisplayStates[racer].shown = 0;
            }
            setupRacerPalette(racer, tintA, tintB);
            gRacerDisplayStates[racer].tintA = tintA;
            gRacerDisplayStates[racer].tintB = tintB;
            copyMatrix3x3(basis, mtx);
            if (gSquashScaleIndex != 0) {
                mtx[0][1] *= gSquashScaleTable[gSquashScaleIndex];
                mtx[1][1] *= gSquashScaleTable[gSquashScaleIndex];
                mtx[2][1] *= gSquashScaleTable[gSquashScaleIndex];
            }
            switch ((s16) (modelIndex - 3)) {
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
            if (gRacerDisplayStates[racer].color != gPlayerColorIds[mode][modelIndex]) {
                gRacerDisplayStates[racer].color = gPlayerColorIds[mode][modelIndex];
                setSlotEntryValue((s16) gRacerSlotRoots[racer].parts[0], gSlotEntryValues[gPlayerColorIds[mode][modelIndex]], -1);
            }
            if (gRacerDisplayStates[racer].front != gRacerFrontScales[modelIndex] || gRacerDisplayStates[racer].rear != gRacerRearScales[modelIndex]) {
                gRacerDisplayStates[racer].front = gRacerFrontScales[modelIndex];
                gRacerDisplayStates[racer].rear = gRacerRearScales[modelIndex];
                updateRacerPartTransforms(racer, mode);
            }
        }
    }
}

