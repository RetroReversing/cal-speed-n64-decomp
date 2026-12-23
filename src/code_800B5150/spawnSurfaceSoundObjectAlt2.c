#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void *addObjectRecord(void);
extern void *gSurfaceStatePtr;
extern u8 D_800DC0A8[];
extern u16 D_800DC0AC[];
extern void startSurfaceSound(void);
extern void tickAnimPlaybackAlt(void);

/**
 * Spawns a surface sound object (variant 2)
 */
void spawnSurfaceSoundObjectAlt2(void) {
    s16 surfaceIndex;
    u16 offset;
    s8 soundId;
    int tableIndex;
    u8 *obj;

    obj = addObjectRecord();
    if (obj != NULL) {
        surfaceIndex = *((u8 *)gSurfaceStatePtr + 4) - 0x31;
        *(s16 *)(obj + 0x50) = surfaceIndex;
        if (surfaceIndex >= 2) {
            *(s16 *)(obj + 0x50) = 0;
        }
        tableIndex = *(s16 *)(obj + 0x50);
        *(void **)(obj + 0x58) = startSurfaceSound;
        *(void **)(obj + 0x5C) = tickAnimPlaybackAlt;
        offset = D_800DC0AC[tableIndex];
        soundId = D_800DC0A8[*(s16 *)(obj + 0x50)];
        *(u16 *)(obj + 0x62) = offset;
        *(u16 *)(obj + 0x52) = offset;
        *(s16 *)(obj + 0x64) = (s8)soundId;
    }
}

