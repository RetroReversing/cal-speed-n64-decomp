#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { s32 v; } __attribute__((packed)) U32U;
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { f32 m[4][3]; } Mtx43;
typedef struct { f32 x, y, z; s16 w, h; s32 value; } SlotEnt;
typedef struct { s16 count; u16 flags; s16 id; s16 pad6; SlotEnt e[1]; } SlotObjX;

void multiplyVec3ByMat3(void *, void *, void *);
SlotObjX *allocSlotObj(s32 entryCount, f32 *posTable, s16 itemId, s32 *valuePtr, u16 flags);
extern f32 D_8009A228;
extern f32 D_8009A22C;
extern f32 D_8009A230;
extern Vec3f D_8009A234[];
extern s8 D_8009A264[];
extern char D_800D84A8[];
extern SlotObjX *D_800E4C50[];
extern s16 gAnimGroupCount;
extern s8 gMirrorMode;
extern Mtx43 gTransformMatrix[];

void func_80097B60(void) {
    s32 i;
    s32 j;
    s32 sp38;
    s32 sp3C;
    s32 kk;
    f32 a[3];
    f32 b[3];
    f32 base;
    SlotObjX *p;

    *(U32U *)&sp38 = *(U32U *)D_800D84A8;
    sp3C = sp38;
    for (i = 0; i < gAnimGroupCount; i++) {
        p = D_800E4C50[i] = allocSlotObj(4, 0, -1, &sp3C, 0x8000);
        for (j = 0; j < p->count; j++) {
            kk = D_8009A264[j];
            if (gMirrorMode == 0) {
                a[0] = D_8009A234[kk].x + D_8009A228;
                if (gAnimGroupCount >= 2) {
                    base = D_8009A230;
                } else {
                    base = D_8009A22C;
                }
                a[1] = D_8009A234[kk].y + base;
                a[2] = D_8009A234[kk].z;
            } else {
                a[0] = -D_8009A234[kk].x + D_8009A228;
                if (gAnimGroupCount >= 2) {
                    base = D_8009A230;
                } else {
                    base = D_8009A22C;
                }
                a[1] = -D_8009A234[kk].y + base;
                a[2] = D_8009A234[kk].z;
            }
            multiplyVec3ByMat3(a, b, &gTransformMatrix[i]);
            p->e[j].x = b[0] + gTransformMatrix[i].m[2][0] * 3200.0f;
            p->e[j].y = b[1] + gTransformMatrix[i].m[2][1] * 3200.0f;
            p->e[j].z = b[2] + gTransformMatrix[i].m[2][2] * 3200.0f;
        }
    }
}

