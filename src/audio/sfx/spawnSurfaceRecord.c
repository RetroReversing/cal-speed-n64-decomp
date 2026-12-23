#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void *addObjectRecord(void);
extern void *gSurfaceStatePtr;
extern u8 sSurfaceSoundIds[];
extern u16 sSurfaceRecordParams[];
extern void startSurfaceSound(void);
extern void tickAnimPlaybackTimed(void);

/* Takes a free object record and fills in its surface kind (from the mode byte; values of 2 or more become 0), sound id, parameter, and the start/tick callbacks. */ /* Takes a free object record and fills in its surface kind (from the mode byte, 0 or 1 otherwise), sound id, parameter, and the start/tick callbacks. */ void spawnSurfaceRecord(void) {
    s16 kind;
    s32 kindIndex;
    u16 param;
    s8 soundId;
    u8 *rec;

    rec = addObjectRecord();
    if (rec != NULL) {
        kind = *((u8 *)gSurfaceStatePtr + 6) - 0x31;
        *(s16 *)(rec + 0x50) = kind;
        if (kind >= 2) {
            *(s16 *)(rec + 0x50) = 0;
        }
        kindIndex = *(s16 *)(rec + 0x50);
        *(void **)(rec + 0x58) = startSurfaceSound;
        *(void **)(rec + 0x5C) = tickAnimPlaybackTimed;
        soundId = sSurfaceSoundIds[*(s16 *)(rec + 0x50)];
        param = sSurfaceRecordParams[kindIndex];
        *(u16 *)(rec + 0x62) = param;
        *(u16 *)(rec + 0x52) = param;
        *(s16 *)(rec + 0x64) = (s8)soundId;
    }
}

