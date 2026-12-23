#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void resetStateFlags(void);
void resetRaceTiming(void);
void updatePauseMenu(void);
void updateAnimGroups(void);
void freeFinishedActors(void);
void emitSceneDisplayList(void);
void updateMenuFrame(void);
void accumulateLoadTime(void);
void updatePlayModeState(void);
extern s8 D_80020AC0[];
extern volatile s32 gMainLoopFrames;

/* Main loop, one pass per frame: resets race timing and runs the menu/input step. While the flag at D_80020AC0[0xA] is set it runs the animation, actor and menu updates; otherwise it accumulates load time and runs the play-mode update. */ void runGameLoop(void) {
    resetStateFlags();
    while (1) {
        resetRaceTiming();
        updatePauseMenu();
        if (D_80020AC0[0xA] != 0) {
            updateAnimGroups();
            freeFinishedActors();
            emitSceneDisplayList();
            updateMenuFrame();
            continue;
        }
        accumulateLoadTime();
        updatePlayModeState();
        gMainLoopFrames++;
    }
}

