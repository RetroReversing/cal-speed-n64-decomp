#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void *setConeRecord(s32, f32, f32, f32, f32, f32, f32);
void setConeRecordPair(s32, s32, s32);
void setRectRecord(void *, s16, s16, s16, u16);
s32 initAnimGroups();
s32 buildLookBasis(f32 *, s32 *);
s32 spawnActorBatch(s32, s32, s32 *, s32);
extern s32 gHeldActor;
extern s32 D_800785D0;
extern s32 D_800785E0;
typedef struct { s32 v[3]; } Vec3i;
extern Vec3i D_800D4244;
extern s32 D_800E2BE0;
extern f32 D_801531DC;
extern f32 D_8015320C;

/* Sets up the menu's camera cone and view rectangle when the low byte of viewFlags is set, then spawns the held actor batch and builds the look basis for the view. */ void setupMenuView(s32 viewFlags) {
    Vec3i basisDir;
    f32 *viewPos;
    s32 hasView;

    hasView = viewFlags & 0xFF;
    if (hasView != 0) {
        setConeRecord(0, 60.0f, 0.0f, 320.0f, 240.0f, 160.0f, 120.0f);
        setRectRecord(&D_800E2BE0, 0xC, 0xA, 0x134, 0xE6);
        setConeRecordPair(0, (s32)&D_800785D0, (s32)&D_800E2BE0);
    }
    gHeldActor = spawnActorBatch(0, 0, &D_800785E0, 2);
    if (hasView != 0) {
        basisDir = D_800D4244;
        initAnimGroups();
        viewPos = &D_801531DC;
        D_8015320C = 160.0f;
        viewPos[0] = 160.0f;
        buildLookBasis((f32 *)((s8 *)viewPos - 0x2C), basisDir.v);
        buildLookBasis(viewPos + 1, basisDir.v);
    }
}

