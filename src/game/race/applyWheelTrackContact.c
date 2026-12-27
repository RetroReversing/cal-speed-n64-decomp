#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 vec3Length(f32 *);
void mulMat3Vec3(f32 *, f32 *, f32 *);
f32 dotVec3MtxRow1(f32 *, f32 *);
void multiplyVec3ByMat3(f32 *, f32 *, f32 *);
f32 fabsf(f32);
s32 findQuadNode(s32, s32, s32, s16 *, u8 *);
void splitRunTableByValue(u8 *, s32, u16 *, s32);
s16 probeTrackSegment(u16 *, f32 *, f32 *, f32 *, f32 *, u16 *, f32 *, f32);
s16 findVertexInBox(u16 *, u8 *, f32 *, f32 *, u16 *, f32 *);
extern s32 gTrackSegments;
extern s32 gQuadRunTable;
extern s32 D_800F8038;
extern s8 D_8014277C;

typedef struct { f32 x, y, z; } Vec3;
typedef struct { u8 pad0[0xB8]; Vec3 vel[4]; } Obj;
#define F(o) (*(f32 *) (arg0 + (o)))

/* Finds the track segments near a wheel and, where the wheel touches or sinks into one, pushes the racer's velocity back out of it. arg4 is the wheel index; the function also writes the probe position to arg2 when it is given. */ void applyWheelTrackContact(u8 *arg0, f32 *arg1, f32 *arg2, f32 *arg3, s32 arg4) {
    u16 sp20[36];
    f32 sp68[3];
    f32 sp78[3];
    f32 sp88[3];
    f32 sp98[3];
    f32 spA8[10];
    s16 spD0;
    f32 spD4;
    u16 spD8;
    f32 f;
    f32 g;
    f32 h;
    f32 len;
    s32 quadNode;
    u16 runOffset;
    u8 *runPtr;
    u16 runCount;
    u32 i;
    u32 j;
    const u16 *segment;

    quadNode = findQuadNode(((s32 *) (arg0 + 0x3E4))[arg4], (arg1[0] < 0.0f) ? (s16) (arg1[0] - 0.99f) : (s16) arg1[0], (arg1[2] < 0.0f) ? (s16) (arg1[2] - 0.99f) : (s16) arg1[2], &spD0, arg0);
    if (quadNode != 0) {
        if (arg4 == 0) {
            D_8014277C = 1;
            D_800F8038 = 0;
        }
        runOffset = ((u16 *) (quadNode + 0xC))[spD0];
        if (runOffset != 0) {
            runPtr = (u8 *) (gQuadRunTable + runOffset);
            runCount = *runPtr;
            splitRunTableByValue(runPtr + 1, runCount, sp20, 0);
            for (i = 0; i < runCount; i++) {
                segment = (u16 *) (gTrackSegments + sp20[i] * 0x18);
                spD4 = 5.0f;
                if ((*segment & 0xF) == 4 && findVertexInBox(segment, arg0, arg1, &spD4, &spD8, spA8) != 0) {
                    if (arg4 < 2) {
                        arg0[0x860] = 1;
                    }
                    arg0[0x85F] = 1;
                    ((s16 *) (arg0 + 0x862))[arg4] = 4;
                    mulMat3Vec3(arg3, sp68, spA8);
                    f = spD4 + 0.25f;
                    sp88[0] = spA8[3] * f;
                    sp88[1] = spA8[4] * f;
                    sp88[2] = spA8[5] * f;
                    F(0x248) = sp88[0] + F(0x248);
                    F(0x24C) = sp88[1] + F(0x24C);
                    F(0x250) = sp88[2] + F(0x250);
                    F(0x808) = sp88[0] + F(0x808);
                    F(0x80C) = sp88[1] + F(0x80C);
                    F(0x810) = sp88[2] + F(0x810);
                    for (j = 0; j < 4; j++) {
                        F(0x284 + j * 0xC) = sp88[0] + F(0x284 + j * 0xC);
                        F(0x288 + j * 0xC) = sp88[1] + F(0x288 + j * 0xC);
                        F(0x28C + j * 0xC) = sp88[2] + F(0x28C + j * 0xC);
                        F(0x254 + j * 0xC) = sp88[0] + F(0x254 + j * 0xC);
                        F(0x258 + j * 0xC) = sp88[1] + F(0x258 + j * 0xC);
                        F(0x25C + j * 0xC) = sp88[2] + F(0x25C + j * 0xC);
                    }
                    sp88[2] = -sp68[2] * F(0x614) * F(0x698) * 0.002f;
                    sp88[0] = -sp68[0] * F(0x614) * F(0x698) * 0.002f;
                    sp88[1] = -sp68[1] * F(0x614) * F(0x698) * 0.6f;
                    multiplyVec3ByMat3(sp88, sp78, spA8);
                    mulMat3Vec3(sp78, sp88, (f32 *) (arg0 + 0x324));
                    ((Obj *) arg0)->vel[arg4].x = sp88[0] + ((Obj *) arg0)->vel[arg4].x;
                    ((Obj *) arg0)->vel[arg4].y = sp88[1] + ((Obj *) arg0)->vel[arg4].y;
                    ((Obj *) arg0)->vel[arg4].z = sp88[2] + ((Obj *) arg0)->vel[arg4].z;
                    break;
                }
                if (probeTrackSegment(segment, arg1, arg2, sp78, &spD4, &spD8, spA8, -5.0f) != 0 && spD4 > -5.0f && spD4 < 3.75f) {
                    mulMat3Vec3(arg3, sp68, spA8);
                    if (!(sp68[1] >= 0.0f)) {
                        if ((*segment & 0xF) == 5 || (*segment & 0xF) == 6 || ((*segment & 0xF) == 7 || (*segment & 0xF) == 9) || (*segment & 0xF) == 8) {
                            g = dotVec3MtxRow1((f32 *) (arg0 + 0x330), spA8) * -3.5f;
                            if (g < 0.0f) {
                                spD4 += g;
                            }
                        }
                        if (!(spD4 >= 0.25f)) {
                            h = 0.25f - spD4;
                            sp88[0] = spA8[3] * h;
                            sp88[1] = spA8[4] * h;
                            sp88[2] = spA8[5] * h;
                            F(0x248) = sp88[0] + F(0x248);
                            F(0x24C) = sp88[1] + F(0x24C);
                            F(0x250) = sp88[2] + F(0x250);
                            F(0x808) = sp88[0] + F(0x808);
                            F(0x80C) = sp88[1] + F(0x80C);
                            F(0x810) = sp88[2] + F(0x810);
                            for (j = 0; j < 4; j++) {
                                F(0x284 + j * 0xC) = sp88[0] + F(0x284 + j * 0xC);
                                F(0x288 + j * 0xC) = sp88[1] + F(0x288 + j * 0xC);
                                F(0x28C + j * 0xC) = sp88[2] + F(0x28C + j * 0xC);
                                F(0x254 + j * 0xC) = sp88[0] + F(0x254 + j * 0xC);
                                F(0x258 + j * 0xC) = sp88[1] + F(0x258 + j * 0xC);
                                F(0x25C + j * 0xC) = sp88[2] + F(0x25C + j * 0xC);
                            }
                            if (arg4 < 2) {
                                sp88[0] = spA8[3];
                                sp88[1] = spA8[4];
                                sp88[2] = spA8[5];
                                multiplyVec3ByMat3(sp88, sp78, spA8);
                                sp98[0] = F(0x33C);
                                sp98[1] = F(0x340);
                                sp98[2] = F(0x344);
                                sp88[1] = sp98[1] = 0.0f;
                                sp78[0] = sp88[1] * sp98[2] - sp88[2] * sp98[1];
                                sp78[1] = sp88[2] * sp98[0] - sp88[0] * sp98[2];
                                sp78[2] = sp88[0] * sp98[1] - sp88[1] * sp98[0];
                                len = vec3Length(sp88) * vec3Length(sp98);
                                if (len != 0.0f && vec3Length(sp78) / len < 0.25) {
                                    arg0[0x860] = 1;
                                }
                            }
                            switch (*segment & 0xF) {
                            case 4:
                                ((s16 *) (arg0 + 0x862))[arg4] = 4;
                                arg0[0x85F] = 1;
                                goto common;
                            case 5:
                                ((s16 *) (arg0 + 0x862))[arg4] = 5;
                                goto common;
                            case 6:
                                ((s16 *) (arg0 + 0x862))[arg4] = 6;
                                goto common;
                            case 7:
                                ((s16 *) (arg0 + 0x862))[arg4] = 7;
                                goto common;
                            case 9:
                                ((s16 *) (arg0 + 0x862))[arg4] = 9;
                                goto common;
                            case 8:
                                ((s16 *) (arg0 + 0x862))[arg4] = 8;
                            common:
                                sp88[2] = -sp68[2] * F(0x614) * F(0x698) * 0.002f;
                                sp88[0] = -sp68[0] * F(0x614) * F(0x698) * 0.002f;
                                sp88[1] = -sp68[1] * F(0x614) * F(0x698) * ((arg0[0x860] != 0 && arg0[0x85F] != 0) ? 0.6 : 0.3f);
                                break;
                            default:
                                sp88[2] = -sp68[2] * F(0x614) * F(0x698) * 0.005f;
                                sp88[0] = -sp68[0] * F(0x614) * F(0x698) * 0.005f;
                                sp88[1] = -sp68[1] * F(0x614) * F(0x698) * 0.3f;
                                break;
                            }
                            multiplyVec3ByMat3(sp88, sp78, spA8);
                            mulMat3Vec3(sp78, sp88, (f32 *) (arg0 + 0x324));
                            if (((s32 *) (arg0 + 0x660))[arg4] == 10 && 0.707 < F(0x334)) {
                                sp88[1] *= 0.125f;
                            }
                            if (((s32 *) (arg0 + 0x660))[arg4] == 10 && fabsf(sp88[2]) < 40000.0f) {
                                F(0x124) += sp88[2];
                                sp88[2] = 0.0f;
                            }
                            ((Obj *) arg0)->vel[arg4].x = sp88[0] + ((Obj *) arg0)->vel[arg4].x;
                            ((Obj *) arg0)->vel[arg4].y = sp88[1] + ((Obj *) arg0)->vel[arg4].y;
                            ((Obj *) arg0)->vel[arg4].z = sp88[2] + ((Obj *) arg0)->vel[arg4].z;
                        }
                    }
                }
            }
        }
    }
    if (arg2 != NULL) {
        arg2[0] = arg1[0];
        arg2[1] = arg1[1];
        arg2[2] = arg1[2];
    }
}

