void playMenuSound(s32 arg0);
void queueMessage40(void);
void resetLoadStages(void);
void resetSlotScaleTables(void);
void resetRaceTime(void);
s32 resetSlotState(void);
s32 func_80078AE8(void);
s32 initRacerGroupSlots(void);
s32 stopPlayerSounds(s16);
s32 resetRaceLapState(void);
s32 updateRacerInputState(void);
s32 resetSceneState(s32);
s32 advanceTrackLoadStages(s32, s32);
s32 assignRacerSlots(void);
s32 applyRacerSettings(s32, s32);
s32 spawnSceneActors(void);
s32 buildRacerSlotLists(void);
s32 func_8009EB44(void);
s32 resetRacer(s32, s16);
s32 resetMatchState(void);
s32 updateRacerSlotTree(u8, u8, s32);
s32 func_800BC450(void);
s32 updateZoneBlend(s32, void *);
s32 func_800C4D60(void);
s32 initActorPool(void);
s32 updateGameTime(void);
s32 dialogInit(void);
s32 setConeRecordPosColor(s32, s32, u8, u8, s32, s32, s32);
s32 dialogSetMode(s16);
extern f32 gConeAngleDeg;
extern u8 D_800949B8;
extern char gColorTable[];
extern char D_80094CB5[];
extern char D_80094CB6[];
extern u8 D_80094CFC;
extern u8 leadPlayerSlot;
extern char D_800D7380[];
extern u16 gAnimGroupCount;
extern u8 gRacerPaletteDisabled;
extern u8 gColorIndex;
extern f32 D_800F802C;
extern u16 gSlotBatchSet;
extern s8 D_800F8E04;
extern char D_8012B7B4[];
extern char D_8012BC1C[];
extern char gSceneSlots[];
extern char D_8012C01E[];
extern char gRacerModes[];
extern char D_8012C022[];
extern char D_8012C028[];
extern char D_8012C02D[];
extern s32 D_8012FDA0;
extern s8 D_80134467;
extern u16 gKind2SlotCount;
extern s8 D_8013482E;
extern u16 gKind1SlotCount;
extern s16 playerCount;
extern s8 D_80141B5D;
extern s32 D_80142738;
extern char gEmptySlotList[];
extern u16 gEmptySlotCount;
extern s16 gEmptySlotCursor;
extern u8 gSplitTimingOff;
extern s16 D_8014B79C;
extern char gSlotKindTable[];
extern s8 D_8014FE0C;
extern char gKind1SlotList[];
extern s8 gSpeedLockActive;
extern char D_80151BFC[];
extern char D_80151C02[];
extern char D_80151C0C[];
extern char D_80151C0D[];
extern char D_80151C0E[];
extern char D_80151C10[];
extern char D_80151C12[];
extern char D_80151C13[];
extern char D_80151C3D[];
extern char D_80151C3E[];
extern char D_80151C40[];
extern char racerAiRecords[];
extern char racerBodies[];
extern s16 gSlotIndex;
extern char gTrackStartTable[];
extern s16 gSlotBatchStep;
extern s8 gSceneSlotCount;
extern s32 gPlayMode;

s32 func_80093678(s32 arg0, s32 arg1) {
    s16 *temp_v1_4;
    s16 temp_a1_2;
    s16 var_s1;
    s16 var_s1_5;
    s32 temp_a0_3;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_6;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s2;
    s32 var_v0;
    char *var_v0_3;
    char *var_s3;
    u16 temp_v1_5;
    char *var_s0;
    u8 temp_a0;
    u8 temp_a0_2;
    u8 temp_v0_7;
    u8 var_v0_2;

    do { temp_a1 = arg1 & 0xFF;
    if (temp_a1 != 0) {
        D_80094CFC = 0;
        return 0;
    } } while (0);
    if (D_80094CFC == 0) {
        D_80094CFC = 1;
        applyRacerSettings(arg0, temp_a1);
        resetRaceTime();
        if (gPlayMode == 6) {
            gKind1SlotCount = 0;
            gKind2SlotCount = gKind1SlotCount;
            gEmptySlotCount = 0;
            var_s1 = 0;
            if (playerCount > 0) {
                var_s0 = &leadPlayerSlot;
                do {
                    temp_v1 = *(u8 *)var_s0 * 7;
                    *(gSlotKindTable + temp_v1) = *(gSlotKindTable + temp_v1) - 8;
                    *(D_80151C02 + (*(u8 *)var_s0 * 0x2C8)) = 0;
                    *(racerAiRecords + (*(u8 *)var_s0 * 0x2C8)) = 0;
                    *(gRacerModes + (*(u8 *)var_s0 * 0x8B4)) = 1;
                    *(D_8012C01E + (*(u8 *)var_s0 * 0x8B4)) = 1;
                    *(D_8012C02D + (*(u8 *)var_s0 * 0x8B4)) = 0;
                    *(D_8012BC1C + (*(u8 *)var_s0 * 0x8B4)) = 1;
                    if (*(D_8012B7B4 + var_s1) == 0) {
                        temp_a0 = *(u8 *)var_s0;
                        *(D_80151BFC + (temp_a0 * 0x2C8)) = 0;
                        *(D_8012C028 + (temp_a0 * 0x8B4)) = 0;
                    }
                    temp_a0_2 = *(u8 *)var_s0;
                    updateRacerSlotTree(temp_a0_2, *(D_8012C022 + ((temp_a0_2 & 0xFF) * 0x8B4)), 1);
                    temp_v1_2 = (s32) (gKind1SlotCount << 0x10) >> 0xF;
                    gKind1SlotCount += 1;
                    temp_a0_3 = (s32) (gEmptySlotCount << 0x10) >> 0xF;
                    *(gKind1SlotList + temp_v1_2) = var_s1;
                    gEmptySlotCount += 1;
                    *(gEmptySlotList + temp_a0_3) = var_s1;
                    *(D_80151C0C + (*(u8 *)var_s0 * 0x2C8)) = -1;
                    *(u16 *)(D_80151C0E + (*(u8 *)var_s0 * 0x2C8)) = *(u16 *)(gTrackStartTable + (gSlotIndex * 0x50)) + 1;
                    *(D_80151C0D + (*(u8 *)var_s0 * 0x2C8)) = -1;
                    temp_v0 = *(u8 *)var_s0 * 0x2C8;
                    *(D_80151C10 + temp_v0) = *(u16 *)(D_80151C0E + temp_v0) - 1;
                    *(D_80151C12 + (*(u8 *)var_s0 * 0x2C8)) = 0;
                    *(D_80151C40 + (*(u8 *)var_s0 * 0x2C8)) = 0;
                    *(D_80151C3E + (*(u8 *)var_s0 * 0x2C8)) = 0;
                    *(D_80151C3D + (*(u8 *)var_s0 * 0x2C8)) = -1;
                    *(D_80151C13 + (*(u8 *)var_s0 * 0x2C8)) = -1;
                    var_s1 += 1;
                    var_s0 += 0x30;
                } while (var_s1 < playerCount);
            }
            if (var_s1 < gSceneSlotCount) {
                temp_v1_3 = var_s1 * 0x2C8;
                var_s3 = temp_v1_3 + D_80151C0E;
                var_s2 = var_s1 * 0x8B4;
                var_s0_2 = temp_v1_3;
                do {
                    *(D_80151C02 + var_s0_2) = 0;
                    *(D_80151BFC + var_s0_2) = 0;
                    *(D_8012C028 + var_s2) = 0;
                    *(D_8012C02D + var_s2) = 0;
                    updateRacerSlotTree((u8) var_s1, *(D_8012C022 + var_s2), 1);
                    temp_v0_2 = gKind1SlotCount << 0x10;
                    gKind1SlotCount += 1;
                    *(s32 *)((temp_v0_2 >> 0xF) + gKind1SlotList) = var_s1;
                    temp_v1_4 = ((s32) (gEmptySlotCount << 0x10) >> 0xF) + gEmptySlotList;
                    gEmptySlotCount += 1;
                    *temp_v1_4 = var_s1;
                    *(D_80151C0C + var_s0_2) = -1;
                    *(u16 *)var_s3 = *(u16 *)(gTrackStartTable + (gSlotIndex * 0x50)) + 1;
                    *(D_80151C0D + var_s0_2) = -1;
                    temp_v1_5 = *(u16 *)var_s3;
                    var_s2 += 0x8B4;
                    *(D_80151C12 + var_s0_2) = 0;
                    *(D_80151C40 + var_s0_2) = 0;
                    *(D_80151C3D + var_s0_2) = -1;
                    *(D_80151C13 + var_s0_2) = -1;
                    var_s1 += 1;
                    var_s3 += 0x2C8;
                    *(D_80151C3E + var_s0_2) = 0;
                    *(D_80151C10 + var_s0_2) = temp_v1_5 - 1;
                    var_s0_2 += 0x2C8;
                } while (var_s1 < gSceneSlotCount);
            }
            gSlotBatchStep = 0;
            gEmptySlotCursor = 0;
            gSlotBatchSet = gEmptySlotCount;
            var_s1_2 = 0;
            assignRacerSlots();
            resetRaceLapState();
            resetSlotScaleTables();
            func_80078AE8();
            func_800C4D60();
            gSpeedLockActive = 0;
            D_800F802C = 32.2f;
            if (gSceneSlotCount > 0) {
                var_s0_3 = 0;
                do {
                    resetRacer(0, *(s16 *)(gSceneSlots + var_s0_3));
                    var_s1_2 += 1;
                    var_s0_3 += 0x8B4;
                } while (var_s1_2 < gSceneSlotCount);
            }
            spawnSceneActors();
            goto block_57;
        }
        gConeAngleDeg = 90.0f;
        if (gSplitTimingOff == 0) {
            queueMessage40();
        }
        if (D_800949B8 != 0) {
            dialogInit();
            initActorPool();
        } else if (gRacerPaletteDisabled == 0) {
            resetSceneState(0);
            temp_v1_6 = D_80142738 + 1;
            D_80142738 = temp_v1_6;
            if (temp_v1_6 != 6) {
                if (temp_v1_6 < 7) {
                    if (temp_v1_6 != 4) {

                    } else {
                        goto block_27;
                    }
                } else {
                    var_v0 = 2;
                    if (temp_v1_6 != 8) {

                    } else {
                        goto block_28;
                    }
                }
            } else {
block_27:
                var_v0 = D_80142738 + 1;
block_28:
                D_80142738 = var_v0;
            }
        }
        resetMatchState();
        buildRacerSlotLists();
        D_8013482E = 0x10;
        if (gRacerPaletteDisabled == 0) {
            gAnimGroupCount = (u16) playerCount;
            dialogSetMode((s16) (u16) playerCount);
            temp_v0_3 = D_8013482E * 3;
            setConeRecordPosColor(0x3E4, 0x3E8, *(gColorTable + temp_v0_3), *(D_80094CB5 + temp_v0_3), (s32) *(D_80094CB6 + temp_v0_3), 0xFF, 1);
        }
        temp_v0_4 = D_8013482E * 3;
        setConeRecordPosColor(0x3E4, 0x3E8, *(gColorTable + temp_v0_4), *(D_80094CB5 + temp_v0_4), (s32) *(D_80094CB6 + temp_v0_4), 0xFF, 0);
        goto block_32;
    }
block_32:
    if (D_800949B8 == 0) {
        if (!(advanceTrackLoadStages(gPlayMode != 2, 0) & 0xFF)) {
            return 0;
        }
        goto block_36;
    }
    resetLoadStages();
block_36:
    D_800949B8 = 0;
    var_v0_2 = 0x10;
    if (D_8014FE0C != 5) {
        var_v0_2 = gColorIndex;
    }
    D_8013482E = (s8) var_v0_2;
    if (gRacerPaletteDisabled == 0) {
        temp_v0_5 = D_8013482E * 3;
        setConeRecordPosColor(0x3E4, 0x3E8, *(gColorTable + temp_v0_5), *(D_80094CB5 + temp_v0_5), (s32) *(D_80094CB6 + temp_v0_5), 0xFF, 1);
    }
    temp_v0_6 = D_8013482E * 3;
    setConeRecordPosColor(0x3E4, 0x3E8, *(gColorTable + temp_v0_6), *(D_80094CB5 + temp_v0_6), (s32) *(D_80094CB6 + temp_v0_6), 0xFF, 0);
    D_8014B79C = (s16) (s8) gColorIndex;
    updateZoneBlend(0, racerBodies);
    if (playerCount >= 2) {
        updateZoneBlend(1, racerBodies + 0x30);
    }
    D_800F8E04 = 6;
    if (gSplitTimingOff == 0) {
        queueMessage40();
        resetSlotState();
        playMenuSound(0x804D);
    }
    var_s1_3 = 7;
    resetRaceLapState();
    func_8009EB44();
    var_v0_3 = &D_80134467;
    do {
        *(s8 *)var_v0_3 = 0;
        var_s1_3 -= 1;
        var_v0_3 -= 1;
    } while (var_s1_3 >= 0);
    var_s1_4 = 0;
    resetSlotScaleTables();
    updateGameTime();
    D_800F802C = *(D_800D7380 + (D_80141B5D * 4)) * 32.2f;
    gSpeedLockActive = 0;
    if (gSceneSlotCount > 0) {
        var_s0_4 = 0;
        do {
            temp_a1_2 = *(s16 *)(gSceneSlots + var_s0_4);
            temp_v0_7 = *(gSlotKindTable + (temp_a1_2 * 7));
            if (((temp_v0_7 == 0) | (temp_v0_7 == 8)) != 0) {
                resetRacer(0, temp_a1_2);
            }
            var_s1_4 += 1;
            var_s0_4 += 0x8B4;
        } while (var_s1_4 < gSceneSlotCount);
    }
    var_s1_5 = 0;
    func_800BC450();
    initRacerGroupSlots();
    do {
        stopPlayerSounds(var_s1_5);
        var_s1_5 += 1;
    } while (var_s1_5 < 8);
    if (arg0 & 0xFF) {
        spawnSceneActors();
    }
    D_8012FDA0 = (s32) playerCount;
    if (gRacerPaletteDisabled == 0) {
        updateRacerInputState();
    }
block_57:
    D_80094CFC = 0;
    return 1;
}
