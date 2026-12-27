#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    char name[12];
    u32 time;
} TimeRecord;

typedef struct {
    u8 pad0;
    u8 sel;
    u8 pad2[0xA];
    u16 out[8];
    void *p;
    u8 pad20[0x10];
} PlayerRec;

typedef struct {
    u8 pad0;
    u8 id;
    s8 fixed;
    u8 pad3;
    f32 time;
    u8 pad8[0x2C0];
} RacerRec;

typedef struct {
    u8 data[0x5DC];
} PakRec;

void updateChoiceBoxes(s32);
void acquireSlot(s32, s32);
void startCountdown(f32);
f32 getCountdownRemaining(void);
void updateRaceIntro(s32, s32, s32);
void beginSceneLoad(void);
void setupMenuView(s32);
s32 runNameEntry(s32, u8 *);
s32 updatePlayerLoadScreen(void);
s32 drawTimeRecords(s32, s32, s32, s32);
u8 *copyString(u8 *, u8 *);
s32 strcmp(u8 *, u8 *);

extern s32 D_80097A44;
extern PlayerRec D_800954D0[];
extern u8 D_800D78B8[];
extern s32 D_800E479C;
extern s32 D_800E47A0;
extern s32 D_800E47A4;
extern s32 gPlayer1RecordRow;
extern s32 gPlayer2RecordRow;
extern u32 gPlayer1RecordTime;
extern u32 gPlayer2RecordTime;
extern s32 D_800E47B8;
extern s32 D_800E47BC;
extern u8 D_800E47C0[];
extern u8 D_800E47CA[];
extern s32 D_800E47D4;
extern u8 D_800E482A[];
extern s16 gAnimGroupCount;
extern s8 D_800EC8A0;
extern s8 gColorIndex;
extern s8 D_801347F8;
extern u16 D_80141070;
extern s16 playerCount;
extern s32 gRacerSelectMode;
extern TimeRecord gTimeRecords[][5];
extern RacerRec D_80151C00[];
extern s8 D_80151C02;
extern u8 D_80151C01;
extern PakRec gPendingSaveRecData[];
extern s16 gPendingSaveSlots[];
extern s8 D_8016D187;
extern s32 gPlayMode;

/* Runs the race results step: checks each player's finish time against the course records, inserts new records, runs name entry for them, then waits for the player to continue. */ void updateRaceResultsRecords(void) {
    char pad[24];
    s32 i;
    s32 j;
    s32 inserted;
    s32 seconds;
    s32 centiseconds;
    s32 minutes;

    if (D_80097A44 == 0) {
        updateChoiceBoxes(0);
        acquireSlot(0xC, 0);
        startCountdown(35.0f);
        if (gRacerSelectMode == 1) {
            D_800EC8A0 = 1;
            for (i = 0; i < 8; i++) {
                if (i == 0 && D_80151C02 == 0) {
                    D_80151C01 = 7;
                }
                D_800E482A[i] = D_80151C00[i].id;
            }
        }
        gPlayer2RecordRow = -1;
        gPlayer1RecordRow = -1;
        D_800E47B8 = 0;
        D_800E47BC = 0;
        if (gRacerSelectMode != 2) {
            seconds = (s32) D_80151C00[0].time % 60;
            centiseconds = (s32) (D_80151C00[0].time * 100.0f) % 100;
            minutes = (s32) (D_80151C00[0].time / 60.0f);
            gPlayer1RecordTime = (minutes << 26) + (seconds << 14) + centiseconds;
            i = 0;
            inserted = 0;
            do {
                if (gTimeRecords[gColorIndex][i].time > gPlayer1RecordTime && gPlayer1RecordTime != 0) {
                    for (j = 4; i < j; j--) {
                        copyString(gTimeRecords[gColorIndex][j].name, gTimeRecords[gColorIndex][j - 1].name);
                        gTimeRecords[gColorIndex][j].time = gTimeRecords[gColorIndex][j - 1].time;
                    }
                    if (gPendingSaveSlots[D_800954D0[0].sel] == -1) {
                        copyString(gTimeRecords[gColorIndex][i].name, gPendingSaveRecData[0].data + 2);
                    } else {
                        copyString(gTimeRecords[gColorIndex][i].name, (u8 *) D_800954D0[0].p + 2);
                    }
                    gPlayer1RecordRow = i;
                    gTimeRecords[gColorIndex][i].time = gPlayer1RecordTime;
                    inserted = 1;
                } else {
                    i++;
                }
            } while (i < 5 && inserted == 0);
            if (playerCount >= 2) {
                seconds = (s32) D_80151C00[1].time % 60;
                centiseconds = (s32) (D_80151C00[1].time * 100.0f) % 100;
                minutes = (s32) (D_80151C00[1].time / 60.0f);
                gPlayer2RecordTime = (minutes << 26) + (seconds << 14) + centiseconds;
                i = 0;
                inserted = 0;
                do {
                    if (gTimeRecords[gColorIndex][i].time > gPlayer2RecordTime && gPlayer2RecordTime != 0) {
                        for (j = 4; i < j; j--) {
                            copyString(gTimeRecords[gColorIndex][j].name, gTimeRecords[gColorIndex][j - 1].name);
                            gTimeRecords[gColorIndex][j].time = gTimeRecords[gColorIndex][j - 1].time;
                        }
                        if (gPendingSaveSlots[D_800954D0[1].sel] == -1) {
                            copyString(gTimeRecords[gColorIndex][i].name, gPendingSaveRecData[1].data + 2);
                        } else {
                            copyString(gTimeRecords[gColorIndex][i].name, (u8 *) D_800954D0[1].p + 2);
                        }
                        gPlayer2RecordRow = i;
                        gTimeRecords[gColorIndex][i].time = gPlayer2RecordTime;
                        inserted = 1;
                    } else {
                        i++;
                    }
                } while (i < 5 && inserted == 0);
            }
        }
        if (gPlayer1RecordRow == -1 && gPlayer2RecordRow == -1) {
            D_800E47A4 = 1;
        } else {
            D_800E47A4 = 0;
            if (gPlayer1RecordRow != -1) {
                D_800E47B8 = 1;
            }
            if (gPlayer2RecordRow != -1) {
                D_800E47BC = 1;
            }
        }
        if (gPlayer1RecordRow != -1) {
            D_800E47C0[0] = D_800D78B8[0];
        }
        if (gPlayer2RecordRow != -1) {
            D_800E47CA[0] = D_800D78B8[0];
        }
        D_800E47A0 = 0;
        D_800E479C = 0;
        D_800E47D4 = 0;
        D_80097A44 = 1;
    }
    if (D_800E47D4 != 0) {
        if (updatePlayerLoadScreen() != 0) {
            updateRaceIntro(0, 0, gColorIndex);
            gPlayMode = 6;
            beginSceneLoad();
            gPlayMode = 0;
            setupMenuView(1);
            D_800E47A0 = 0;
            gAnimGroupCount = 1;
            D_80097A44 = 0;
        }
        return;
    }
    if (D_800E47B8 != 0) {
        if (runNameEntry(0, D_800E47C0) == 0) {
            return;
        }
        if (strcmp(D_800D78B8, D_800E47C0) == 0) {
            copyString(D_800E47C0, (u8 *) D_800954D0[0].p + 2);
        }
        copyString(gTimeRecords[gColorIndex][gPlayer1RecordRow].name, D_800E47C0);
        D_8016D187 = 1;
        D_800E47B8 = 0;
        gTimeRecords[gColorIndex][gPlayer1RecordRow].time = gPlayer1RecordTime;
        if (D_800E47BC == 0) {
            D_800E47A4 = 1;
        }
    }
    if (D_800E47BC != 0) {
        if (runNameEntry(1, D_800E47CA) == 0) {
            return;
        }
        if (strcmp(D_800D78B8, D_800E47CA) == 0) {
            copyString(D_800E47CA, (u8 *) D_800954D0[1].p + 2);
        }
        copyString(gTimeRecords[gColorIndex][gPlayer2RecordRow].name, D_800E47CA);
        D_800E47BC = 0;
        D_800E47A4 = 1;
        gTimeRecords[gColorIndex][gPlayer2RecordRow].time = gPlayer2RecordTime;
    }
    if (D_800E47A4 != 0) {
        drawTimeRecords(1, gColorIndex, gPlayer1RecordRow, gPlayer2RecordRow);
    }
    if (D_80141070 & 0x9000) {
        D_800E47D4 = 1;
        return;
    }
    if (getCountdownRemaining() < 5.0f) {
        D_801347F8 = 1;
        startCountdown(35.0f);
    }
    updateRaceIntro(1, 0, gColorIndex);
}

