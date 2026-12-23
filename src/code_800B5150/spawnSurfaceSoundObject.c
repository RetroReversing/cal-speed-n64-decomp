#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void *addObjectRecord(void);
extern void *gSurfaceStatePtr;
extern u8 D_800DC080[];
extern u16 D_800DC088[];
extern void startSurfaceSound(void);
extern void tickAnimPlayback(void);

/**
 * Spawns a surface sound object
 */
void spawnSurfaceSoundObject(void) {
    s16 surfaceIndex;
    u16 offset;
    s8 soundId;
    int tableIndex;
    u8 *obj;

    obj = addObjectRecord();
    if (obj != NULL) {
        surfaceIndex = *((u8 *)gSurfaceStatePtr + 7) - 0x31;
        *(s16 *)(obj + 0x50) = surfaceIndex;
        if (surfaceIndex >= 6) {
            *(s16 *)(obj + 0x50) = 0;
        }
        tableIndex = *(s16 *)(obj + 0x50);
        *(void **)(obj + 0x58) = startSurfaceSound;
        *(void **)(obj + 0x5C) = tickAnimPlayback;
        offset = D_800DC088[tableIndex];
        soundId = D_800DC080[*(s16 *)(obj + 0x50)];
        *(u16 *)(obj + 0x62) = offset;
        *(u16 *)(obj + 0x52) = offset;
        *(s16 *)(obj + 0x64) = (s8)soundId;
    }
}

