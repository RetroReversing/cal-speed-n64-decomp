#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x43C];
    s16 h43C;
    u8 pad43E[0x838 - 0x43E];
    s16 slot;
    s16 idx;
    s16 active;
    s16 empty;
    s8 kind;
    u8 pad841;
    u8 b842;
    u8 pad843[0x848 - 0x843];
    s32 w848;
    u8 pad84C;
    u8 b84D;
    u8 pad84E[0x8B4 - 0x84E];
} RacerState;

typedef struct {
    u8 pad0[0xFC];
    s32 wFC;
    u8 pad100[2];
    u8 b102;
    u8 pad103[0x10C - 0x103];
    s8 b10C;
    s8 b10D;
    u16 h10E;
    s16 h110;
    u8 b112;
    s8 b113;
    u8 pad114[0x13D - 0x114];
    s8 b13D;
    s16 h13E;
    u8 b140;
    u8 pad141[0x2C4 - 0x141];
    s32 w2C4;
} RacerRec;

typedef struct {
    u8 slot;
    u8 pad1[0x2F];
} PlayerSlot;

typedef struct {
    u8 pad0[0x30];
} PlayerView;

extern RacerState gRacerStates[];
extern RacerRec gRacerRecords[];
extern u8 gSlotKindTable[][7];
extern u8 D_8012B7B4[];
extern PlayerSlot D_800954D0[];
extern PlayerView D_801531D4[];
extern volatile s16 gKind2SlotCount;
extern volatile s16 gKind1SlotCount;
extern s16 gEmptySlotCount;
extern s16 gKind1SlotList[];
extern s16 gEmptySlotList[];
extern s16 playerCount;
extern s8 gSceneSlotCount;
extern s32 gPlayMode;
extern s16 gSlotIndex;
typedef struct {
    u8 pad0[0x26];
    u16 start;
    u8 pad28[0x50 - 0x28];
} TrackRec;

extern TrackRec D_8016A140[];
extern s16 D_8016D91A;
extern s16 gEmptySlotCursor;
extern s16 gSlotBatchSet;
extern s8 gSpeedLockActive;
extern f32 D_800F802C;
extern f32 gConeAngleDeg;
extern u8 gSplitTimingOff;
extern u8 D_800949B8;
extern u8 gRacerPaletteDisabled;
extern s32 D_80142738;
extern s8 D_8013482E;
extern s16 gAnimGroupCount;
extern u8 gColorTable[][3];
extern s8 D_8014FE0C;
extern s8 gColorIndex;
extern s16 D_8014B79C;
extern s8 D_800F8E04;
extern s8 D_80134460[];
extern s8 D_80141B5D;
extern f32 D_800D7380[];
extern s32 D_8012FDA0;
extern u8 gRaceStartInitDone;

void func_800952AC(void);
void func_8009F3A8(void);
void func_800BC094(s16, u8, s32);
void func_80092D60(void);
void func_8007F758(void);
void func_80090EE0(void);
void initRacerColorZones(void);
void func_800C4D60(void);
void func_8009F194(s32, s16);
void func_80097A50(void);
void func_80056A2C(void);
void func_800CAFC0(void);
void func_800C7FA0(void);
void func_8008C16C(s32);
void func_800A075C(void);
void func_8009E890(void);
void func_800D13B0(s16);
void func_800D1278(s32, s32, u8, u8, u8, s32, s32);
u8 func_8008D784(s32, s32);
void func_8008D73C(void);
void func_800C032C(s32, PlayerView *);
void func_80055E84(void);
void func_80056268(s32);
void initRacerStates(void);
void func_800C98E0(void);
void setupActiveRacers(void);
void func_8007B880(void);
void func_8007D4B4(s16);
void func_80081E78(void);

/* Race start state machine: resets racer slots and track state on first call, runs the start-line setup, and returns 1 once the race is ready. */ /* Race start state machine: resets racer slots and track state on first call, runs the start-line setup, and returns 1 once the race is ready. */ u8 updateRaceStartState(u8 runExtraSetup, u8 reset) {
    s32 i;
    u8 kind;

    if (reset != 0) {
        gRaceStartInitDone = 0;
        return 0;
    }
    if (gRaceStartInitDone == 0) {
        gRaceStartInitDone = 1;
        func_800952AC();
        func_8009F3A8();
        if (gPlayMode == 6) {
            gKind2SlotCount = gKind1SlotCount = 0;
            gEmptySlotCount = 0;
            for (i = 0; i < playerCount; i++) {
                gSlotKindTable[D_800954D0[i].slot][0] -= 8;
                gRacerRecords[D_800954D0[i].slot].b102 = 0;
                gRacerRecords[D_800954D0[i].slot].w2C4 = 0;
                gRacerStates[D_800954D0[i].slot].kind = 1;
                gRacerStates[D_800954D0[i].slot].empty = 1;
                gRacerStates[D_800954D0[i].slot].b84D = 0;
                gRacerStates[D_800954D0[i].slot].h43C = 1;
                if (D_8012B7B4[i] == 0) {
                    gRacerStates[D_800954D0[i].slot].w848 = gRacerRecords[D_800954D0[i].slot].wFC = 0;
                }
                func_800BC094(D_800954D0[i].slot, gRacerStates[D_800954D0[i].slot].b842, 1);
                gKind1SlotList[gKind1SlotCount++] = i;
                gEmptySlotList[gEmptySlotCount++] = i;
                gRacerRecords[D_800954D0[i].slot].b10C = -1;
                gRacerRecords[D_800954D0[i].slot].h10E = D_8016A140[gSlotIndex].start + 1;
                gRacerRecords[D_800954D0[i].slot].b10D = -1;
                gRacerRecords[D_800954D0[i].slot].h110 = gRacerRecords[D_800954D0[i].slot].h10E - 1;
                gRacerRecords[D_800954D0[i].slot].b112 = 0;
                gRacerRecords[D_800954D0[i].slot].b140 = 0;
                gRacerRecords[D_800954D0[i].slot].h13E = 0;
                gRacerRecords[D_800954D0[i].slot].b13D = -1;
                gRacerRecords[D_800954D0[i].slot].b113 = -1;
            }
            for (; i < gSceneSlotCount; i++) {
                gRacerRecords[i].b102 = 0;
                gRacerRecords[i].wFC = 0;
                gRacerStates[i].w848 = 0;
                gRacerStates[i].b84D = 0;
                func_800BC094(i, gRacerStates[i].b842, 1);
                gKind1SlotList[gKind1SlotCount++] = i;
                gEmptySlotList[gEmptySlotCount++] = i;
                gRacerRecords[i].b10C = -1;
                gRacerRecords[i].h10E = D_8016A140[gSlotIndex].start + 1;
                gRacerRecords[i].b10D = -1;
                gRacerRecords[i].h110 = gRacerRecords[i].h10E - 1;
                gRacerRecords[i].b112 = 0;
                gRacerRecords[i].b140 = 0;
                gRacerRecords[i].h13E = 0;
                gRacerRecords[i].b13D = -1;
                gRacerRecords[i].b113 = -1;
            }
            D_8016D91A = 0;
            gEmptySlotCursor = 0;
            gSlotBatchSet = gEmptySlotCount;
            func_80092D60();
            func_8007F758();
            func_80090EE0();
            initRacerColorZones();
            func_800C4D60();
            gSpeedLockActive = 0;
            D_800F802C = 32.2f;
            for (i = 0; i < gSceneSlotCount; i++) {
                func_8009F194(0, gRacerStates[i].slot);
            }
            func_80097A50();
            gRaceStartInitDone = 0;
            return 1;
        }
        gConeAngleDeg = 90.0f;
        if (gSplitTimingOff == 0) {
            func_80056A2C();
        }
        if (D_800949B8 != 0) {
            func_800CAFC0();
            func_800C7FA0();
        } else if (gRacerPaletteDisabled == 0) {
            func_8008C16C(0);
            switch (++D_80142738) {
            case 4:
            case 6:
                D_80142738++;
                break;
            case 8:
                D_80142738 = 2;
                break;
            }
        }
        func_800A075C();
        func_8009E890();
        D_8013482E = 16;
        if (gRacerPaletteDisabled == 0) {
            gAnimGroupCount = playerCount;
            func_800D13B0(playerCount);
            func_800D1278(0x3E4, 0x3E8, gColorTable[D_8013482E][0], gColorTable[D_8013482E][1], gColorTable[D_8013482E][2], 0xFF, 1);
        }
        func_800D1278(0x3E4, 0x3E8, gColorTable[D_8013482E][0], gColorTable[D_8013482E][1], gColorTable[D_8013482E][2], 0xFF, 0);
    }
    if (D_800949B8 == 0) {
        if (func_8008D784(gPlayMode != 2, 0) == 0) {
            return 0;
        }
    } else {
        func_8008D73C();
    }
    D_800949B8 = 0;
    if (D_8014FE0C == 5) {
        D_8013482E = 16;
    } else {
        D_8013482E = gColorIndex;
    }
    if (gRacerPaletteDisabled == 0) {
        func_800D1278(0x3E4, 0x3E8, gColorTable[D_8013482E][0], gColorTable[D_8013482E][1], gColorTable[D_8013482E][2], 0xFF, 1);
    }
    func_800D1278(0x3E4, 0x3E8, gColorTable[D_8013482E][0], gColorTable[D_8013482E][1], gColorTable[D_8013482E][2], 0xFF, 0);
    D_8014B79C = gColorIndex;
    func_800C032C(0, &D_801531D4[0]);
    if (playerCount >= 2) {
        func_800C032C(1, &D_801531D4[1]);
    }
    D_800F8E04 = 6;
    if (gSplitTimingOff == 0) {
        func_80056A2C();
        func_80055E84();
        func_80056268(0x804D);
    }
    func_8007F758();
    initRacerStates();
    i = 7;
    while (i >= 0) {
        D_80134460[i--] = 0;
    }
    func_80090EE0();
    func_800C98E0();
    D_800F802C = D_800D7380[D_80141B5D] * 32.2f;
    gSpeedLockActive = 0;
    for (i = 0; i < gSceneSlotCount; i++) {
        kind = gSlotKindTable[gRacerStates[i].slot][0];
        if (kind == 0 || kind == 8) {
            func_8009F194(0, gRacerStates[i].slot);
        }
    }
    setupActiveRacers();
    func_8007B880();
    for (i = 0; i < 8; i++) {
        func_8007D4B4(i);
    }
    if (runExtraSetup != 0) {
        func_80097A50();
    }
    D_8012FDA0 = playerCount;
    if (gRacerPaletteDisabled == 0) {
        func_80081E78();
    }
    gRaceStartInitDone = 0;
    return 1;
}

