#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    s32 w14;
} LeadInfo;

typedef struct {
    u8 b0;
    u8 pad1[0x18 - 0x1];
    u8 b18;
    u8 pad19[0x1C - 0x19];
    LeadInfo *info;
    u8 pad20[0x30 - 0x20];
} LeadRow;

typedef struct {
    void *model;
    u8 pad4[0xE8 - 0x4];
    f32 fE8;
    f32 fEC;
    f32 fF0;
    f32 fF4;
    f32 fF8;
    f32 fFC;
    f32 f100;
    f32 f104;
    f32 f108;
    f32 f10C;
    f32 f110;
    f32 f114;
    u8 pad118[0x43C - 0x118];
    s16 h43C;
    u8 pad43E[0x454 - 0x43E];
    f32 f454;
    u8 pad458[0x6B0 - 0x458];
    f32 f6B0;
    u8 pad6B4[0x838 - 0x6B4];
    s16 slot;
    s16 idx;
    s16 active;
    s16 empty;
    s8 kind;
    u8 b841;
    u8 b842;
    u8 b843;
    u8 b844;
    u8 pad845[0x84E - 0x845];
    s16 h84E;
    s16 h850;
    u8 pad852[0x854 - 0x852];
    s16 h854;
    u8 pad856[0x858 - 0x856];
    f32 f858;
    u8 b85C;
    u8 pad85D[0x8AC - 0x85D];
    f32 f8AC;
    u8 pad8B0[0x8B4 - 0x8B0];
} RacerState;

typedef struct {
    u8 pad0[0x100];
    u8 b100;
    u8 b101;
    u8 pad102[0x144 - 0x102];
    f32 f144;
    f32 f148;
    u8 pad14C[0x2B8 - 0x14C];
    s8 b2B8;
    s8 b2B9;
    s8 b2BA;
    s8 b2BB;
    u8 pad2BC[0x2C4 - 0x2BC];
    LeadRow *lead;
} RacerRec;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Extent;

f32 sqrtf(f32);
void restartVoice(s16 voice);
void resetRacerRecord(void *arg0, void *arg1);
s16 getNextTrackSegment(s32);
void resetSlotEntries(void *);

extern u8 D_8007D284[];
extern Extent gRacerExtents[];
extern void *gRacerModelTables[];
extern s16 gSlotBatchSet;
extern u8 D_800F93D3;
extern RacerState gRacerStates[];
extern volatile s16 gKind2SlotCount;
extern s16 gVoiceStates[];
extern s16 playerCount;
extern s16 gEmptySlotCount;
extern s16 gEmptySlotCursor;
extern u8 gSplitTimingOff;
extern u8 D_8014FD79[][7];
extern u8 D_8014FD7A[][7];
extern u8 D_8014FD7B[][7];
extern u8 D_8014FD7C[][7];
extern u8 D_8014FD7D[][7];
extern u8 gSlotKindTable[][7];
extern RacerRec gRacerRecords[];
extern volatile s16 gRacerSlotCount;
extern s16 gSlotBatchStep;
extern s8 gSceneSlotCount;
extern u8 D_8016D924;
extern LeadRow gPlayerTintFades[];

/* Resets every racer state and record for the new race, then marks the active
 * slots and copies their model, lead and track data into them. Slots past the
 * racer count are cleared to inactive. */
void func_8009EB44(void) {
    s32 i;
    RacerState *state;
    RacerRec *rec;
    u8 *bytePtr;
    s32 voice;
    Extent *extent;
    f32 radius;

    gSceneSlotCount = 0;
    for (i = 0; i < gRacerSlotCount; i++) {
        state = &gRacerStates[i];
        rec = &gRacerRecords[i];
        bytePtr = (u8 *) state;
        do {
            *bytePtr++ = 0;
        } while (bytePtr < (u8 *) (state + 1));
        bytePtr = (u8 *) rec;
        do {
            *bytePtr++ = 0;
        } while (bytePtr < (u8 *) (rec + 1));
        state->model = gRacerModelTables[0];
        state->empty = gSlotKindTable[i][0] == 0;
        rec->b2B9 = -1;
        rec->b2BB = 1;
        rec->b2BA = 1;
        rec->f144 = (gSlotKindTable[i][0] == 8) ? i - 8 : ~(i - playerCount);
        state->h854 = 0;
        state->f858 = 1.0f;
        state->f8AC = 1.0f;
        rec->f148 = -100.0f;
        state->f454 = 1.0f;
        resetSlotEntries(rec);
        state->active = D_8014FD7D[i][0] >> 7;
        if (state->active) {
            gRacerStates[gSceneSlotCount++].slot = i;
            rec->b2B8 = i;
            rec->b101 = D_8014FD7C[i][0];
            state->kind = gSlotKindTable[i][0] < 8 ? 1 : 2;
            if (state->kind == 2) {
                rec->lead = &gPlayerTintFades[i];
            }
            if (state->empty) {
                state->b842 = D_8014FD79[i][0];
                state->b843 = D_8014FD7A[i][0];
                state->b844 = D_8014FD7B[i][0];
                state->b841 = D_8007D284[state->b842];
                state->h43C = 1;
                state->b85C = 1;
                rec->b100 = 1;
            }
            if (rec->lead != NULL) {
                state->b842 = rec->lead->info->w14 & 0x1F;
                state->b843 = D_8014FD7A[i][0];
                state->b844 = D_8014FD7B[i][0];
                voice = rec->b2B8 != (s16) gPlayerTintFades[0].b0;
                gVoiceStates[voice] = (s8) D_8007D284[state->b842];
                if (gSplitTimingOff == 0 || D_800F93D3 != 0) {
                    restartVoice(voice);
                }
                state->b841 = gVoiceStates[voice];
                state->b85C = 1;
                state->h43C = rec->lead->b18;
                rec->b100 = 1;
            }
            state->idx = i;
            state->h84E = 0;
            state->h850 = getNextTrackSegment(0);
            resetRacerRecord(state, rec);
            if (rec->lead == NULL && state->empty == 0) {
                extent = &gRacerExtents[state->b842];
                state->fE8 = state->f100 = extent->z;
                state->fF4 = state->f10C = -extent->z;
                state->fEC = state->fF8 = extent->w;
                state->f104 = state->f110 = extent->w;
                state->fF0 = state->fFC = extent->x;
                state->f108 = state->f114 = -extent->y;
                radius = (extent->x > extent->y) ? extent->x : extent->y;
                state->f6B0 = sqrtf(radius * radius + extent->z * extent->z + extent->w * extent->w);
            }
        }
    }
    for (i = gRacerSlotCount; i < 8; i++) {
        state = &gRacerStates[i];
        state->empty = gSlotKindTable[i][0] == 0;
        state->kind = 0;
        state->active = 0;
    }
    if (gSplitTimingOff) {
        gRacerStates[0].h43C = 1;
    }
    gSlotBatchSet = gEmptySlotCount;
    D_8016D924 = 0;
    if (gKind2SlotCount >= 2) {
        gSlotBatchSet = gEmptySlotCount + 9;
    }
    gSlotBatchStep = 0;
    gEmptySlotCursor = 0;
}

