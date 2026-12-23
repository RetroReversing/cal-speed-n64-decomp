#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void releaseWheelSprayEffect(s16 *);
extern s16 gAnimGroupCount;

typedef struct {
    s16 *m[24];
} Grp_func_80092850;

extern Grp_func_80092850 effectGroupSets[];
extern s32 racerAttachObjs[];

/* Resets every animation group: frees the 24 pool slots of each group that has any, then clears the group's first pointer. */ void resetAnimGroups(void) {
    s32 group;
    s32 slot;

    for (group = 0; group < gAnimGroupCount; group++) {
        racerAttachObjs[group] = 0;
        if (effectGroupSets[group].m[0] != NULL) {
            for (slot = 0; slot < 0x18; slot++) {
                releaseWheelSprayEffect(effectGroupSets[group].m[slot]);
            }
            effectGroupSets[group].m[0] = NULL;
        }
    }
}
