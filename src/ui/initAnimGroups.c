#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 updateAnimGroups();
s32 setIdentityMatrix();
extern s16 gAnimGroupCount;
extern char gGroupRacerIndex[];
extern char gTransformMatrix[];

/* Gives each animation group its index and initialises its entry, then runs the group update. */ void initAnimGroups(void) {
    volatile u64 scratch;
    s32 group;

    group = 0;
    if (gAnimGroupCount > 0) {
      s32 *groupEntry;
        groupEntry = gTransformMatrix;
        do {
            *(gGroupRacerIndex + group) = group;
            setIdentityMatrix(groupEntry);
            group += 1;
            (s8 *)groupEntry += 0x30;
        } while (group < gAnimGroupCount);
    }
    updateAnimGroups();
}

