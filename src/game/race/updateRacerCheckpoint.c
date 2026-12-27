#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void playMenuSound(s32);
void updateRacePlaces(s16, f32);
void recordSplitTime(s16);
void recordLapTime(s16);
u16 getNextTrackSegment(s16);
f32 getTimeSinceMark(void);
extern s32 D_800E3DA0;
extern u8 D_800E3DA9;
extern f32 gGameTime;
extern s8 gLapCountCopy;
extern u8 D_800F8030;
extern f32 D_800F85A4;
extern u8 D_800F93D3;
extern s8 D_801347F8;
extern s32 gRacerSelectMode;
extern f32 gCountdownTotal;
extern s16 gLapCount;
extern u8 gSplitTimingOff;
extern u8 gSlotKindTable[];
extern u8 gRacerRecords[];
extern s8 gRaceDifficulty;
extern s16 gTrackMarkerSegment;
extern s16 gSlotIndex;
extern u8 gTrackSegmentTable[];
extern s8 D_8016D924;
extern s32 gPlayMode;
extern char gRacerFinishData[];

/* Per-frame checkpoint update for one racer (racer is the racer's state block, with the
 * segment fields at +0x84C..+0x850). When the racer reaches the finish segment it plays the
 * lap sound and sets the final-lap flag; when it crosses into a new segment it logs the split
 * and counts down the lap-time bonus. */
void updateRacerCheckpoint(void *racer) {
    char *p;
    char *record;
    u8 *segTable;
    s32 racerIdx;
    u8 crossed;
    s32 lapsLeft;
    s16 soundId;
    u8 finalLapFlag;
    s32 minLapsLeft;
    s32 seg;
    s32 segCount;
    s32 temp_a0;
    f32 segTime;
    u8 newSegCount;
    u16 nextSeg;

    p = racer;
    segTable = gTrackSegmentTable;
    nextSeg = *(u16 *)(p + 0x850);
    racerIdx = *(s16 *)(p + 0x838);
    *(u16 *)(p + 0x84E) = nextSeg;
    record = gRacerRecords + racerIdx * 0x2C8;
    *(u16 *)(p + 0x850) = getNextTrackSegment((s16) nextSeg);
    crossed = 0;
    if (*(s16 *)(p + 0x84E) == gTrackMarkerSegment) {
        if (*(u8 *)(p + 0x84C) != 0) {
            crossed = gRacerSelectMode != 3;
            *(u8 *)(p + 0x84D) += 1;
        }
    }
    if (*(u8 *)(p + 0x84C) == 0 && *(s16 *)(p + 0x84E) == gSlotIndex) {
        *(u8 *)(p + 0x84C) = 1;
    }
    if (gSlotKindTable[racerIdx * 7] == 8) {
        soundId = 0x5E;
        if (crossed != 0) {
            lapsLeft = gLapCount - *(s8 *)(p + 0x84D);
            minLapsLeft = gLapCountCopy;
            if (lapsLeft < minLapsLeft) {
                minLapsLeft = lapsLeft;
            }
            gLapCountCopy = minLapsLeft;
            if ((s8) minLapsLeft == 1) {
                soundId = -0x7F59;
            } else if (*(s8 *)(p + 0x84D) == gLapCount && *(s8 *)(record + 0x102) != -1) {
                gRacerFinishData[0x20 + racerIdx] = 1;
                soundId = 0x7FFF;
                *(f32 *)(gRacerFinishData + racerIdx * 4) = gGameTime;
            }
        }
        if (gSplitTimingOff == 0 || D_800F93D3 != 0) {
            playMenuSound((s16) soundId);
        }
        finalLapFlag = 0;
        if (*(s16 *)(p + 0x850) == gTrackMarkerSegment) {
            finalLapFlag = *(s8 *)(p + 0x84D) == gLapCount - 1;
        }
        D_8016D924 = finalLapFlag;
        if (finalLapFlag && D_800E3DA9 == 0) {
            D_800E3DA9 = 1;
        }
        if ((u32) (gRacerSelectMode - 2) >= 2U) {
            newSegCount = *(u8 *)(record + 0x2B7) + 1;
            *(u8 *)(record + 0x2B7) = newSegCount;
            segCount = (s8) newSegCount;
            if (D_800E3DA0 < segCount) {
                temp_a0 = *(s16 *)(p + 0x84E);
                D_800E3DA0 = segCount;
                if (temp_a0 != gTrackMarkerSegment || *(s8 *)(p + 0x84D) != gLapCount) {
                    if (gSplitTimingOff == 0 && D_800F8030 != 0) {
                        if (*(s8 *)(p + 0x84D) == 0) {
                            segTime = *(s16 *)(segTable + temp_a0 * 0x50 + 0x1E);
                        } else {
                            segTime = *(s16 *)(segTable + temp_a0 * 0x50 + 0x20);
                        }
                        gCountdownTotal += segTime * (((f32) (5 - gRaceDifficulty)) * 0.05f + 1.25f);
                        D_800F85A4 = gGameTime + 3.0f;
                    }
                }
            }
            if (gSplitTimingOff == 0) {
                recordLapTime(racerIdx);
            }
        }
    }
    if (crossed != 0) {
        recordSplitTime(*(s16 *)(p + 0x838));
        if (*(s8 *)(p + 0x84D) == gLapCount && *(s8 *)(record + 0x102) == 0) {
            if (gPlayMode == 6 && *(s16 *)(p + 0x838) == 0) {
                D_801347F8 = 1;
            }
            updateRacePlaces(*(s16 *)(p + 0x838), getTimeSinceMark());
        }
    }
}
