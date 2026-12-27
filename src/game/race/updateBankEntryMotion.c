#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { f32 m[9]; } Mtx3f;
void scaleMatrix3x3(f32 *, f32 *, f32);
void rotateObjectByAngles(f32 *, f32 *);
extern char gBankMotion[];
extern Mtx3f D_800DD4E4;
extern char gBankEntryTransforms[];

/* Advances each bank entry's bounce phase by dt, reflects at 0 and 1, and rebuilds its 3x3 transform and position in gBankEntryTransforms. */ void updateBankEntryMotion(f32 dt) {
    Mtx3f rot;
    f32 angles[3];
    f32 *motion;
    f32 *entry;
    f32 phase;
    u32 i;

    for (i = 0; i < 12; i++) {
        entry = (f32 *)(gBankEntryTransforms + i * 0x30);
        motion = (f32 *)(gBankMotion + i * 0x1C);
        rot = D_800DD4E4;

        phase = motion[4] + dt * motion[5];
        motion[4] = phase;
        if (phase < 0.0f) {
            motion[5] = -motion[5];
            motion[4] = 0.0f;
        } else if (phase > 1.0f) {
            motion[5] = -motion[5];
            motion[4] = 1.0f;
        }
        angles[0] = motion[4] + -0.5f;
        angles[1] = motion[3];
        angles[2] = 0.0f;
        rotateObjectByAngles(angles, rot.m);
        scaleMatrix3x3(rot.m, rot.m, 16.0f);
        entry[0] = rot.m[0];
        entry[1] = rot.m[1];
        entry[2] = rot.m[2];
        entry[3] = rot.m[3];
        entry[4] = rot.m[4];
        entry[5] = rot.m[5];
        entry[6] = rot.m[6];
        entry[7] = rot.m[7];
        entry[8] = rot.m[8];
        entry[9] = motion[0];
        entry[10] = motion[1];
        entry[11] = motion[2];
    }
}

