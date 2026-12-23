#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 m[4][3]; } Mtx43;
typedef struct { f32 x, y, z; s16 w, h; s32 value; } SlotEnt;
typedef struct { s16 count; u16 flags; s16 id; s16 pad6; SlotEnt e[1]; } SlotObjX;
typedef struct { s16 v; u8 pad[0x8B2]; } SpeedRec;

float cosineF(float);
float sinf(float);
void multiplyVec3ByMat3(void *, void *, void *);
void setSlotObjEntries(SlotObjX *obj, s32 entryCount, f32 *posTable, s16 itemId, s32 *valuePtr, u16 setFlags);
extern f32 D_8009A228;
extern f32 D_8009A22C;
extern f32 D_8009A230;
extern Vec3f D_8009A234[];
extern s8 D_8009A264[];
extern SlotObjX *D_800E4C50[];
extern s16 gAnimGroupCount;
extern u8 D_800EC928;
extern SpeedRec D_8012C026[];
extern s8 gMirrorMode;
extern Mtx43 gTransformMatrix[];
extern s32 gPlayMode;

void func_80097DD8(void) {
    s32 mode;
    s32 i;
    s32 j;
    f32 a[3];
    f32 b[3];
    f32 speed;
    f32 angle;
    f32 c;
    f32 s;
    f32 base;
    SlotObjX *p;

    if ((gPlayMode != 9 && gPlayMode != 10 && gPlayMode != 3 && gPlayMode != 0) || D_800EC928 == 0) {
        mode = -999;
    } else {
        mode = 0;
    }
    for (i = 0; i < gAnimGroupCount; i++) {
        p = D_800E4C50[i];
        if (p == NULL) continue;
        if (mode == -999) {
            setSlotObjEntries(p, 0, 0, -2, 0, 0x8000);
            continue;
        }
        if (p->flags & 0x8000) setSlotObjEntries(p, 0, 0, -2, 0, (1 << i) | 0x40);
        speed = D_8012C026[i].v * 1.15f * 0.001f;
        if (speed < 0.0f) speed = -speed;
        if (speed > 10.0f) speed = 10.0f;
        angle = (0.0f - speed * 9.0f) * 0.017453292f;
        if (gMirrorMode == 0) angle = -angle;
        c = cosineF(angle);
        s = sinf(angle);
        for (j = 0; j < p->count; j++) {
            mode = D_8009A264[j];
            if (gMirrorMode == 0) {
                a[0] = (D_8009A234[mode].x * c - D_8009A234[mode].y * s) + D_8009A228;
                if (gAnimGroupCount >= 2) {
                    base = D_8009A230;
                } else {
                    base = D_8009A22C;
                }
                a[1] = (D_8009A234[mode].x * s + D_8009A234[mode].y * c) + base;
                a[2] = D_8009A234[mode].z;
            } else {
                a[0] = (-D_8009A234[mode].x * c + D_8009A234[mode].y * s) - D_8009A228;
                if (gAnimGroupCount >= 2) {
                    base = D_8009A230;
                } else {
                    base = D_8009A22C;
                }
                a[1] = (-D_8009A234[mode].x * s - D_8009A234[mode].y * c) + base;
                a[2] = D_8009A234[mode].z;
            }
            multiplyVec3ByMat3(a, b, &gTransformMatrix[i]);
            p->e[j].x = b[0] + gTransformMatrix[i].m[2][0] * 3200.0f;
            p->e[j].y = b[1] + gTransformMatrix[i].m[2][1] * 3200.0f;
            p->e[j].z = b[2] + gTransformMatrix[i].m[2][2] * 3200.0f;
        }
    }
}

