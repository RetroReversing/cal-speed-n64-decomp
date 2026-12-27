#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 setSlotTreeFlags();
s32 clearSlotTreeFlags();
void *getObjectByIndex();
s32 setPoolEntryValue();
extern char gRacerFrontScales[];
extern char gRacerRearScales[];
extern char fixedAssetBankIndices[];
extern u16 gNameIdTable;
extern u16 D_800F8628;
extern char gRacerStates[];
extern char gRacerRecords[];
extern s32 gMainLoopFrames;

/* Positions one racer part's object while the part is active (scale from speed, offsets from its record) and refreshes its slot flags and asset pool entries; otherwise clears the slot flags and marks the racer part unset. */ void updateRacerPart(void *racer, s32 active, s32 part) {
    float limit;
    f32 rawScale;
    f32 partScale;
    f32 partOffset;
    s32 isActive;
    u16 *assetIndex;
    void *racerState;
    void *racerRecord;
    void *partRecord;
    void *partObject;

    racerState = (M2C_FIELD(racer, s32 *, 0xC) * 0x8B4) + gRacerStates;
    if ((active << 0x10) == 0) {
        isActive = 0;
    } else {
        isActive = 0;
        if ((M2C_FIELD(((part * 2) + racerState), u16 *, 0x670) == 2) && (M2C_FIELD(racerState, f32 *, 0x438) > 0.0f)) {
            isActive = 1;
        }
    }
    if (isActive & 0xFF) {
        racerRecord = (M2C_FIELD(racer, s32 *, 0xC) * 0x2C8) + gRacerRecords;
        partObject = getObjectByIndex(M2C_FIELD(racer, s16 *, 0xA), 0);
        if (part < 2) {
            partOffset = *(f32 *)(gRacerFrontScales + (M2C_FIELD(racerState, u8 *, 0x842) * 4));
        } else {
            partOffset = *(f32 *)(gRacerRearScales + (M2C_FIELD(racerState, u8 *, 0x842) * 4));
        }
        rawScale = (M2C_FIELD(racerState, f32 *, 0x438) / 40.0f) + 0.5f;
        if (!(rawScale < 2.5f)) {
            partScale = 2.5f;
        } else {
            partScale = rawScale;
        }
        partRecord = racerRecord + (part * 0xC);
        M2C_FIELD(partObject, f32 *, 0) = partScale;
        M2C_FIELD(partObject, f32 *, 0x10) = partScale;
        M2C_FIELD(partObject, f32 *, 0x20) = partScale;
        M2C_FIELD(partObject, f32 *, 0x24) = (f32) M2C_FIELD(partRecord, f32 *, 0xC0);
        M2C_FIELD(partObject, f32 *, 0x28) = (f32) ((M2C_FIELD(partRecord, f32 *, 0xC4) + partOffset) - (partScale * 0.835f));
        M2C_FIELD(partObject, f32 *, 0x2C) = (f32) ((M2C_FIELD(partRecord, f32 *, 0xC8) - partOffset) + 0.9f);
        clearSlotTreeFlags(M2C_FIELD(racer, s32 *, 8), 0, 3);
        assetIndex = ((gMainLoopFrames & 3) * 2) + fixedAssetBankIndices;
        setPoolEntryValue(gNameIdTable, -1, *assetIndex);
        setPoolEntryValue(D_800F8628, -1, *assetIndex);
        return;
    }
    setSlotTreeFlags(M2C_FIELD(racer, s32 *, 8), 0, 3);
    M2C_FIELD(racer, s32 *, 4) = -1;
}

