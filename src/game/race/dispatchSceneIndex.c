#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void queueMessage40();
s32 sendSceneMessage();
extern char sSceneIndexTable[];
extern s8 gColorIndex;
extern s32 D_80142738;

/* Handles a scene index message by kind: kind 3 queues message 0x40; kind 2 sends the scene for choiceByte (0 queues message 0x40, 1 uses the current colour's scene, others index sSceneIndexTable). */ void dispatchSceneIndex(s16 kind, s32 choice) {
    s32 choiceByte;
    s32 sceneIndex;

    if (kind != 2) {
        if (kind == 3) {
            queueMessage40();
        }
    } else {
        choiceByte = choice & 0xFF;
        if (choiceByte == 0) {
            queueMessage40();
        } else {
            if (choiceByte == 1) {
                if (gColorIndex == 4) {
                    sceneIndex = 1;
                } else {
                    sceneIndex = D_80142738;
                }
            } else {
                sceneIndex = choiceByte - 2;
            }
            sendSceneMessage(*(s16 *)(sSceneIndexTable + sceneIndex * 2), -1);
        }
    }
}

