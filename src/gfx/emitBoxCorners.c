#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern char D_80130350[];
extern s32 D_80142088;
extern s32 D_80142714;
struct Ent {
    s32 a;
    s32 b;
    float c;
    u16 used;
    s16 d;
    s16 e;
    s16 f;
    s32 h[9];
};
extern struct Ent gSceneNodePool[];

#define Q(x) ((s16) (s32) ((x) * 16.0f))

/* Writes the eight corners of a box (lo and hi extremes) as 16-byte fixed-point vertex records into the shared vertex buffer, and points the slot at them. */ void emitBoxCorners(f32 *lo, f32 *hi, s16 slot) {
    s16 *vtx;
    s32 vtxOff;
    s32 nextOff;

    vtxOff = D_80142088;
    vtx = (s16 *) (D_80130350 + vtxOff * 16);
    gSceneNodePool[slot].a |= 0x380000 | (vtxOff << 22);
    nextOff = vtxOff + 8;
    D_80142088 = nextOff;
    if (D_80142714 < nextOff) {
        D_80142714 = nextOff;
    }
    vtx[0] = Q(lo[0]);
    vtx[1] = Q(lo[1]);
    vtx[2] = Q(lo[2]);
    vtx += 8;
    vtx[0] = Q(lo[0]);
    vtx[1] = Q(lo[1]);
    vtx[2] = Q(hi[2]);
    vtx += 8;
    vtx[0] = Q(lo[0]);
    vtx[1] = Q(hi[1]);
    vtx[2] = Q(lo[2]);
    vtx += 8;
    vtx[0] = Q(lo[0]);
    vtx[1] = Q(hi[1]);
    vtx[2] = Q(hi[2]);
    vtx += 8;
    vtx[0] = Q(hi[0]);
    vtx[1] = Q(lo[1]);
    vtx[2] = Q(lo[2]);
    vtx += 8;
    vtx[0] = Q(hi[0]);
    vtx[1] = Q(lo[1]);
    vtx[2] = Q(hi[2]);
    vtx += 8;
    vtx[0] = Q(hi[0]);
    vtx[1] = Q(hi[1]);
    vtx[2] = Q(lo[2]);
    vtx += 8;
    vtx[0] = Q(hi[0]);
    vtx[1] = Q(hi[1]);
    vtx[2] = Q(hi[2]);
}

