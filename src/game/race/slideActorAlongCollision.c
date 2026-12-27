#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 vec3Length(f32 *);
void mulMat3Vec3(f32 *, f32 *, f32 *);
void buildDirBasis(f32 *, s32);
s32 findQuadNode(s32, s32, s32, s16 *, s32);
void splitRunTableByValue(u8 *, s32, u16 *, s32);
s16 probeTrackSegment(s32, f32 *, f32 *, f32 *, f32 *, u16 *, f32 *, f32);
extern s32 gTrackSegments;
extern s32 gQuadRunTable;
extern s32 gQuadNodePool;

/* Moves a 5-unit radius actor from its old position toward the requested one, pushing it out of nearby collision triangles and slide-correcting it over up to arg5 passes; returns the collision node found. */ s32 slideActorAlongCollision(s32 arg0, f32 *arg1, f32 *arg2, f32 *arg3, s32 arg4, s32 arg5) {
    u16 sp20[36];
    f32 sp68[3];
    f32 sp78[3];
    f32 sp88[4];
    f32 sp98[3];
    f32 spA8[3];
    f32 spB8[10];
    s16 spE0;
    f32 spE4;
    u16 spE8;
    f32 len;
    f32 scale;
    f32 f;
    s32 node;
    s32 hit;
    u16 off;
    u8 *p;
    u16 count;
    u32 i;
    s32 tri;

    node = arg0;
    hit = 0;
    if (node == 0) {
        arg2[0] = arg3[0];
        arg2[1] = arg3[1];
        arg2[2] = arg3[2];
    }
loop:
    spA8[0] = arg1[0] - arg2[0];
    spA8[1] = arg1[1] - arg2[1];
    spA8[2] = arg1[2] - arg2[2];
    len = vec3Length(spA8);
    if (len > 5.0f) {
        scale = 5.0f / len;
        sp98[0] = arg2[0] + spA8[0] * scale;
        sp98[1] = arg2[1] + spA8[1] * scale;
        sp98[2] = arg2[2] + spA8[2] * scale;
    } else {
        sp98[0] = arg1[0];
        sp98[1] = arg1[1];
        sp98[2] = arg1[2];
    }
    if (len != 0.0f) {
        node = findQuadNode(arg0, (sp98[0] < 0.0f) ? (s16) (sp98[0] - 0.99f) : (s16) sp98[0], (sp98[2] < 0.0f) ? (s16) (sp98[2] - 0.99f) : (s16) sp98[2], &spE0, 0);
        if (node != 0) {
            off = ((u16 *) (node + 0xC))[spE0];
            if (off != 0) {
                p = (u8 *) (gQuadRunTable + off);
                count = *p;
                splitRunTableByValue(p + 1, count, sp20, 0);
                for (i = 0; i < count; i++) {
                    tri = gTrackSegments + sp20[i] * 0x18;
                    spE4 = 5.0f;
                    if (probeTrackSegment(tri, sp98, arg2, sp88, &spE4, &spE8, spB8, -5.0f) != 0) {
                        if (spE4 > -5.0f && spE4 < 0.25f) {
                            sp68[0] = sp98[0] - arg2[0];
                            sp68[1] = sp98[1] - arg2[1];
                            sp68[2] = sp98[2] - arg2[2];
                            mulMat3Vec3(sp68, sp78, spB8);
                            if (!(sp78[1] >= 0.0f)) {
                                f = 0.25f - spE4;
                                spA8[0] = spB8[3] * f;
                                spA8[1] = spB8[4] * f;
                                spA8[2] = spB8[5] * f;
                                hit = 1;
                                sp98[0] = spA8[0] + sp98[0];
                                sp98[1] = spA8[1] + sp98[1];
                                sp98[2] = spA8[2] + sp98[2];
                            }
                        }
                    }
                }
            }
        }
        if (arg0 == 0 && hit == 0 && len > 5.0f) {
            arg2[0] = sp98[0];
            arg2[1] = sp98[1];
            arg2[2] = sp98[2];
            goto loop;
        }
        if (--arg5 > 0 && hit == 0) {
            arg2[0] = sp98[0];
            arg2[1] = sp98[1];
            arg2[2] = sp98[2];
            goto loop;
        }
    }
    arg1[0] = sp98[0];
    arg1[1] = sp98[1];
    arg1[2] = sp98[2];
    arg2[0] = arg1[0];
    arg2[1] = arg1[1];
    arg2[2] = arg1[2];
    if (hit) {
        spA8[0] = arg3[0] - arg1[0];
        spA8[1] = arg3[1] - arg1[1];
        spA8[2] = arg3[2] - arg1[2];
        buildDirBasis(spA8, arg4);
    }
    if (node == 0) {
        node = gQuadNodePool;
    }
    return node;
}

