#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void freeActor(void *);
void drawBorderedRect(s32, s32, s32, s32, s32, s32, s32, u8);
void releaseRectSlots(u8);
void releaseSceneActor(void);
void * spawnActorBatch(s16, s16, void *, s16);
extern u8 D_80070140, D_80070141, D_800701AA, D_800701AC, D_800701AD;
extern void *gChoiceBoxActor;
extern s32 D_8016D928, gMenuPage;
extern s16 D_800EC51A;
extern u8 D_800D2BD0[];

/* Shows or hides the two choice boxes above and below the menu, sized for the current menu page, and respawns their actor batch when the state changes. */
void updateChoiceBoxes(u8 show) {
    s32 halfWidth;

    if (show == 0) {
        D_800701AD = 0;
        D_800701AC = 0;
        D_800701AA = 0;
        releaseSceneActor();
        if (gChoiceBoxActor != NULL) {
            releaseRectSlots(0);
            freeActor(gChoiceBoxActor);
            gChoiceBoxActor = NULL;
        }
    } else {
        if (gChoiceBoxActor == NULL) {
            gChoiceBoxActor = spawnActorBatch(0, 0, D_800D2BD0, 7);
        }
        if (((u32) (D_8016D928 - 4) < 2 && D_800701AA == 0) || D_80070140 != D_800701AC || D_80070141 != D_800701AD) {
            D_800701AC = D_80070140;
            D_800701AD = D_80070141;
            releaseRectSlots(0);
            if (gChoiceBoxActor != NULL) {
                freeActor(gChoiceBoxActor);
            }
            D_800701AA = 1;
            if (gMenuPage != (gMenuPage / 3) * 3) {
                halfWidth = 0x36;
                if (gMenuPage == 1) {
                    halfWidth = 0x45;
                }
            } else {
                halfWidth = 0x50;
            }
            if (D_80070140 != 0) {
                drawBorderedRect(0xA0 - halfWidth, D_800EC51A >= 2 ? 0x22 : 0x90, halfWidth + 0xA0, D_800EC51A >= 2 ? 0x3A : 0xA8, 0xC0, 0, 0, 0);
            }
            if (D_80070141 != 0) {
                drawBorderedRect(0xA0 - halfWidth, 0xB0, halfWidth + 0xA0, 0xC8, 0xC0, 0, 0, 0);
            }
            gChoiceBoxActor = spawnActorBatch(0, 0, D_800D2BD0, 7);
        }
    }
}

