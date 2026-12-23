#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s16 x;
    s16 y;
    s16 z;
    u16 lo;
} PackedVtx;

typedef struct {
    u16 *data;
    s32 index;
    f32 scale;
} Arg;

typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    u8 pad0[0x284];
    Vec3f p284[4];      /* 0x284 */
    u8 pad2B4[0x840 - 0x2B4];
    s8 b840;            /* 0x840 */
} Car;

void unpackS16Matrix(void *, void *);
void mulMat3Vec3(void *, void *, void *);
s32 unpackRunTable(u8 *, s32, u16 *);
void applyWheelContactForce(Car *car, Arg *arg);
void func_800B0E80(Car *car, u16 *seg, Arg *contact);
extern u8 *gVtxRunData;
extern PackedVtx *gPackedVerts;
extern s32 wheelCornerMap[];

#define VTX_X(v) (((v)->x << 5) + (((v)->lo & 0x7C00) >> 10))
#define VTX_Y(v) (((v)->y << 5) + (((v)->lo & 0x3E0) >> 5))
#define VTX_Z(v) (((v)->z << 5) + ((v)->lo & 0x1F))

void func_800B0E80(Car *car, u16 *seg, Arg *contact) {
    u16 runSegs[16];
    f32 origin[3];
    f32 delta[3];
    f32 local[4][3];
    f32 pts[16][2];
    f32 mat[9];
    PackedVtx *v;
    u32 count;
    s32 i;
    s32 j;
    s32 k;
    s32 best;
    u8 loaded;
    f32 y0;
    f32 y1;
    f32 dy;
    f32 dx;
    f32 dz;
    f32 t;
    f32 px;
    f32 pz;
    f32 lim;
    f32 prevX;
    f32 prevZ;
    f32 ex;
    f32 ez;
    f32 cross;
    f32 denom;
    f32 s;
    f32 maxDepth;
    u16 *prev;

    loaded = 0;
    if (contact->data == seg) {
        return;
    }
    count = seg[1] & 0xF;
    unpackRunTable(gVtxRunData + seg[0xB], count, runSegs);
    v = &gPackedVerts[runSegs[0]];
    origin[0] = VTX_X(v) * 0.03125;
    origin[1] = VTX_Y(v) * 0.03125;
    origin[2] = VTX_Z(v) * 0.03125;
    unpackS16Matrix(seg + 2, mat);
    for (i = 0; i < 4; i++) {
        delta[0] = car->p284[wheelCornerMap[i]].x - origin[0];
        delta[1] = car->p284[wheelCornerMap[i]].y - origin[1];
        delta[2] = car->p284[wheelCornerMap[i]].z - origin[2];
        mulMat3Vec3(delta, local[i], mat);
    }
    best = -1;
    maxDepth = 0.0f;
    for (i = 0; i < 4; i++) {
        j = (i + 1) % 4;
        y0 = local[i][1];
        y1 = local[j][1];
        if (y0 * y1 < 0.0f) {
            if (!loaded) {
                for (k = count - 1; k > 0; k--) {
                    v = &gPackedVerts[runSegs[k]];
                    pts[k][0] = VTX_X(v) * 0.03125f;
                    pts[k][1] = VTX_Z(v) * 0.03125f;
                }
                loaded = 1;
            }
            dy = y1 - y0;
            dx = local[j][0] - local[i][0];
            dz = local[j][2] - local[i][2];
            if (dy != 0.0f) {
                t = fabsf(y0 / dy);
                px = local[i][0] + dx * t;
                pz = local[i][2] + dz * t;
                if (dy > 0.0f) {
                    dx = -dx;
                    lim = t;
                    dz = -dz;
                } else {
                    lim = 1.0f - t;
                }
                prevX = pts[1][0];
                prevZ = 0.0f;
                cross = -prevX * pz;
                if (!(cross > 0.0f)) {
                    if (dz != 0.0f) {
                        s = -pz / dz;
                        if ((s > 0.0f) & (s < lim)) {
                            lim = s;
                        }
                    }
                    for (k = 2; k < count; k++) {
                        ez = pts[k][1] - prevZ;
                        ex = pts[k][0] - prevX;
                        cross = ez * (px - prevX) - ex * (pz - prevZ);
                        if (cross > 0.0f) {
                            goto next;
                        }
                        s = ex * dz - ez * dx;
                        if (s != 0.0f) {
                            s = cross / s;
                            if ((s > 0.0f) & (s < lim)) {
                                lim = s;
                            }
                        }
                        prevX = pts[k][0];
                        prevZ = pts[k][1];
                    }
                    cross = prevZ * px - prevX * pz;
                    if (!(cross < 0.0f)) {
                        s = prevX * dz - prevZ * dx;
                        if (s != 0.0f) {
                            s = cross / s;
                            if ((s > 0.0f) & (s < lim)) {
                                lim = s;
                            }
                        }
                        lim *= dy;
                        if (lim < 0.0f) {
                            lim = -lim;
                        }
                        if (maxDepth < lim) {
                            maxDepth = lim;
                            best = j;
                            s = -y0 / y1;
                            if (s < 1.0f) {
                                best = i;
                            }
                        }
                    }
                }
            }
        }
    next:;
    }
    if (best < 0) {
        return;
    }
    if (maxDepth < 0.0005) {
        return;
    }
    if (car->b840 == 2) {
        prev = contact->data;
        if (prev != NULL) {
            if (contact->scale < maxDepth) {
                applyWheelContactForce(car, contact);
                contact->data = NULL;
                func_800B0E80(car, seg, contact);
            } else {
                contact->data = seg;
                contact->index = best;
                contact->scale = maxDepth;
                applyWheelContactForce(car, contact);
                contact->data = NULL;
                func_800B0E80(car, prev, contact);
            }
        } else {
            contact->data = seg;
            contact->index = best;
            contact->scale = maxDepth;
        }
    } else {
        contact->data = seg;
        contact->index = best;
        contact->scale = maxDepth;
        applyWheelContactForce(car, contact);
        contact->data = NULL;
    }
}

