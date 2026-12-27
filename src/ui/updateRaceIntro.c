#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 acquireSlot(s32, s32);
void activateEnabledRows(void);
void clearRaceStartFlags(void);
void freeActor(void *);
void updateRaceSceneFrame(void);
void resetRaceState(s32);
void setRacerColorAndReset(s16);
s32 isCountdownNearEnd(void);
void loadSceneSlots(void);
void queueMessage40(void);
void refreshActorDisplay(void *);
void resetBeforeSceneLoad(void);
void resetFrameTiming(void);
void resetSlotFlags(void);
void sendSceneIndexMessage(s32);
void sendSceneMessage(s32, s32);
void *spawnActor(void *, s32, s32);
void startCountdown(f32);
s32 updateRaceStartState(s32, s32);
void updateAmbientMix(s32);

typedef struct { u8 pad0[0x18]; u8 unk18; } Actor6F808;
extern u8 D_800E2BBA, D_801347F8, D_800F85A1, D_800F93D2, D_800F93D3, D_800F8DF8, D_8014A752, gSplitTimingOff;
extern u8 D_800701A8, D_800701A9;
extern s8 D_800F779C;
extern s32 D_8016D928, gRacerSelectMode, D_80141584, D_80141E00;
extern Actor6F808 *D_800E2BAC, *D_800E2BA8;
extern u8 D_800D2D98[], D_800D2D80[];

/* Drives the race intro: while active, starts the 30 s countdown, spawns the two intro
 * actors and sends the scene messages; when it goes inactive, frees the actors and resets state. */
void updateRaceIntro(u8 active, u8 withSound, s16 slot) {
    if (active != 0) {
        if (D_800E2BBA == 0) {
            if (D_8016D928 == 0) {
                startCountdown(30.0f);
            }
            D_800E2BBA = 1;
            gSplitTimingOff = 1;
            D_801347F8 = 0;
            if (D_8016D928 != 6) {
                gRacerSelectMode = 0;
                if (D_800F85A1 != 0) {
                    D_800F85A1 = 0;
                    if (++D_800F779C >= 0x10) {
                        D_800F779C = 0;
                    }
                    D_8014A752 = D_800F779C != 0;
                    setRacerColorAndReset(D_800F779C);
                } else {
                    setRacerColorAndReset(slot);
                }
            }
            if (withSound != 0) {
                updateAmbientMix(0);
                D_800F93D3 = D_800F93D2;
            } else {
                D_800F93D3 = 0;
            }
            if (D_8016D928 == 6) {
                D_800F8DF8 = 0;
                D_8014A752 = 0;
            } else if (D_800F779C == 0 && !(D_8014A752 = !D_8014A752)) {
                if (!(++D_80141584 & 1)) {
                    D_800F8DF8 = 1;
                }
            } else {
                D_800F8DF8 = 0;
            }
        }
        if (D_800701A8 == 0 && (u8) updateRaceStartState(D_80141E00 == 0x13, 0) != 0) {
            activateEnabledRows();
            resetSlotFlags();
            clearRaceStartFlags();
            if (D_8016D928 == 6) {
                sendSceneMessage(0, -1);
            } else {
                queueMessage40();
                sendSceneIndexMessage(1);
                acquireSlot(4, 0);
                D_800E2BAC = spawnActor(D_800D2D98, 0x14, 0x14);
                D_800E2BA8 = spawnActor(D_800D2D80, 0xD, 0x23);
                D_800E2BAC->unk18 = D_800E2BA8->unk18;
            }
            D_800701A8 = 1;
        } else if (D_800701A8 != 0) {
            if ((u8) isCountdownNearEnd() != 0) {
                resetFrameTiming();
                D_80141E00 = 0x12;
                startCountdown(30.0f);
            } else {
                if (D_8016D928 != 6) {
                    D_800E2BAC->unk18 += D_800701A9 * 7;
                    D_800E2BA8->unk18 += D_800701A9 * 7;
                    refreshActorDisplay(D_800E2BAC);
                    refreshActorDisplay(D_800E2BA8);
                    if (D_800E2BAC->unk18 < 0xA) {
                        D_800701A9 = 1;
                    }
                    if (D_800E2BAC->unk18 >= 0xF9) {
                        D_800701A9 = 0xFF;
                    }
                }
                updateRaceSceneFrame();
                if (D_801347F8 != 0) {
                    D_801347F8 = 0;
                    D_800E2BBA = 0;
                    D_800701A8 = 0;
                    resetRaceState(1);
                }
            }
        }
    } else {
        if (D_8016D928 != 6) {
            freeActor(D_800E2BAC);
            freeActor(D_800E2BA8);
        }
        D_800E2BBA = 0;
        D_800701A8 = 0;
        resetBeforeSceneLoad();
        gSplitTimingOff = 0;
        if (D_8016D928 != 6) {
            loadSceneSlots();
        }
    }
}
