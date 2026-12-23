#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 updateAnimGroups();
s32 buildLookBasis(s32 *, s32 *);
s32 updateRacerInputState();
extern s32 D_800D8750;
extern s32 D_800D8754;
extern s16 playerCount;
extern s32 gTransformMatrix;
extern f32 racerBodies;
extern f32 D_801531D8;
extern f32 D_801531DC;
extern f32 D_80153204;
extern f32 D_80153208;
extern f32 D_8015320C;

/* Sets the on-screen view rectangles for the current player count (one or two players), then rebuilds the view frame and refreshes the display. */
void setPlayerViewRects(void) {
    struct {
        s32 f10;
        f32 f14;
        f32 f18;
    } viewFrame;
    s32 offset;
    f32 yPos;
    f32 zero;

    switch (playerCount) {
    case 1:
        offset = D_800D8750 * D_800D8754;
        D_80153204 = 5.0f;
        racerBodies = 5.0f;
        D_80153208 = 21.0f;
        D_801531D8 = 21.0f;
        yPos = (f32)(0x99 - offset);
        D_8015320C = yPos;
        D_801531DC = yPos;
        break;
    case 2:
        offset = D_800D8750 * D_800D8754;
        zero = 0.0f;
        D_80153204 = zero;
        racerBodies = zero;
        D_80153208 = 21.0f;
        D_801531D8 = 21.0f;
        yPos = (f32)(0xA3 - offset);
        D_8015320C = yPos;
        D_801531DC = yPos;
        break;
    }
    viewFrame.f10 = 0;
    viewFrame.f14 = -0.2f;
    viewFrame.f18 = -1.0f;
    buildLookBasis(&gTransformMatrix, (s32 *)&viewFrame);
    updateAnimGroups();
    updateRacerInputState();
}
