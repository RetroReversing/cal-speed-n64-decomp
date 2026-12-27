#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void *addObjectRecord(void);
extern void *gSurfaceStatePtr;
extern u8 D_800DC0B0[];
extern u16 D_800DC0B4[];
extern void startSurfaceSound(void);
extern void tickAnimPlaybackIfDue(void);

/**
 * Spawns a surface sound object (variant 3)
 */
void spawnSurfaceSoundObjectAlt3(void) {
    s16 surfaceIndex;
    s32 tableIndex;
    u16 offset;
    s8 soundId;
    u8 *obj;

    obj = addObjectRecord();
    if (obj != NULL) {
        surfaceIndex = *((u8 *)gSurfaceStatePtr + 7) - 0x31;
        *(s16 *)(obj + 0x50) = surfaceIndex;
        if (surfaceIndex >= 2) {
            *(s16 *)(obj + 0x50) = 0;
        }
        tableIndex = *(s16 *)(obj + 0x50);
        *(void **)(obj + 0x58) = startSurfaceSound;
        *(void **)(obj + 0x5C) = tickAnimPlaybackIfDue;
        soundId = D_800DC0B0[*(s16 *)(obj + 0x50)];
        offset = D_800DC0B4[tableIndex];
        *(u16 *)(obj + 0x62) = offset;
        *(u16 *)(obj + 0x52) = offset;
        *(s16 *)(obj + 0x64) = (s8)soundId;
    }
}

