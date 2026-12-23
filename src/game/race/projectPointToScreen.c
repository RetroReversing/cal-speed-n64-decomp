#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void mulMat3Vec3(void *, void *, void *); /* matched callee */
void * getConeRecord(s32); /* matched callee */
/* Projects a world point through the camera into 16-bit screen coordinates for the given cone, storing the view-space position in viewPos when it is given. */ void projectPointToScreen(s32 coneIndex, void *point, void *camera, void *viewPos, void *screenXY) {
    f32 relPos[3];
    f32 screenPos[2];
    f32 viewVec[3];
    f32 screenX;
    f32 invDepth;
    s32 var_v0;
    void *cone;

    relPos[0] = (*(f32 *)((s8 *)point + 0)) - (*(f32 *)((s8 *)camera + 0x24));
    relPos[1] = (*(f32 *)((s8 *)point + 4)) - (*(f32 *)((s8 *)camera + 0x28));
    relPos[2] = (*(f32 *)((s8 *)point + 8)) - (*(f32 *)((s8 *)camera + 0x2C));
    mulMat3Vec3(relPos, viewVec, camera);
    if (viewVec[2] < 2.5f) {
        viewVec[2] = 2.5f;
    }
    cone = getConeRecord(coneIndex);
    invDepth = 1.0f / viewVec[2];
    screenX = (viewVec[0] * invDepth * (*(f32 *)((s8 *)cone + 0x1C)) * (*(f32 *)((s8 *)cone + 0x24))) + (*(f32 *)((s8 *)cone + 0x2C));
    screenPos[0] = screenX;
    screenPos[1] = (*(f32 *)((s8 *)cone + 0x30)) - (viewVec[1] * invDepth * (*(f32 *)((s8 *)cone + 0x20)) * (*(f32 *)((s8 *)cone + 0x28)));
    if (screenX < -32768.0f) {
        (*(s16 *)((s8 *)screenXY + 0)) = (s16) (-0x8000);
    } else if (screenX > 32767.0f) {
        (*(s16 *)((s8 *)screenXY + 0)) = (s16) 0x7FFF;
    } else {
        (*(s16 *)((s8 *)screenXY + 0)) = (s16) ((s32) screenX);
    }
    if (screenPos[1] < -32768.0f) {
        (*(s16 *)((s8 *)screenXY + 2)) = (s16) (-0x8000);
    } else if (screenPos[1] > 32767.0f) {
        (*(s16 *)((s8 *)screenXY + 2)) = (s16) 0x7FFF;
    } else {
        (*(s16 *)((s8 *)screenXY + 2)) = (s16) ((s32) screenPos[1]);
    }
    if (viewPos != NULL) {
        (*(f32 *)((s8 *)viewPos + 0)) = viewVec[0];
        (*(f32 *)((s8 *)viewPos + 4)) = viewVec[1];
        (*(f32 *)((s8 *)viewPos + 8)) = viewVec[2];
    }
}

