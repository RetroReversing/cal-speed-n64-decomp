#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s32 M2C_UNK16;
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

s32 strcmp(u8 *, u8 *); /* matched callee */
s32 createSlotAndNotify(s32, s32, s32, s32); /* matched callee */
s32 allocSystemSlot(s32, s32, s32); /* matched callee */
void * allocPoolSlot(void); /* matched callee */
void *allocPoolEntry();                              /* extern */
s32 findAssetIndexByName(u8 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK setConeAxis(M2C_UNK, f32, f32 *);         /* extern */
s8 addEntryVectors(M2C_UNK, f32 *, M2C_UNK);          /* extern */
extern u8 D_800D2410;
extern u8 D_800D2418;
extern u8 D_800D2420;
extern u8 D_800D242C;
extern u8 D_800D2438;
extern f64 D_800D2448;
extern f64 D_800D2450;
extern M2C_UNK gEntryPool;

/* Builds one scene-object entry from a 0x24-byte record (a light, ambient, camera or null type, chosen by its name string), then recurses into its child and sibling records. */ void *buildSceneEntry(s32 entryBase, u8 *entry, s32 slotArg, void *parentRef, s32 hiddenFlag) {
    f32 sp18[3];
    f32 sp28[3];
    f64 temp_fv1;
    s32 temp_v0;
    int temp_v1 ;
    s32 var_a2;
    int slotId ;
    s32 slotIdx;
    void *temp_s7;
    void *entryObj;
    void *var_v0;

    slotId = -1;
    entryObj = allocPoolEntry();
    temp_s7 = entryObj;
    if (parentRef != NULL) {
        M2C_FIELD(parentRef, s16 *, 4) = (s16) ((s32) (entryObj - (s32) &gEntryPool) >> 3);
    }
    slotIdx = -1;
    if ((strcmp(entry, &D_800D2410) != 0) && (strcmp(entry, &D_800D2418) != 0) && (strcmp(entry, &D_800D2420) != 0) && (strcmp(entry, &D_800D242C) != 0) && (strcmp(entry, &D_800D2438) != 0)) {
        slotIdx = findAssetIndexByName(entry, -1, -1, 1);
    }
    if (slotIdx >= 0) {
        slotId = (s16) createSlotAndNotify(slotIdx, allocPoolSlot(), slotArg, 0);
    }
    M2C_FIELD(entryObj, s32 *, 0) = (s32) slotId;
    if (slotIdx < 0) {
        if ((strcmp(entry, &D_800D2438) == 0) || (strcmp(entry, &D_800D242C) == 0)) {
            M2C_FIELD(entryObj, u8 *, 6) = 1U;
            M2C_FIELD(entryObj, s32 *, 0) = -3;
        } else {
            if (strcmp(entry, &D_800D2418) == 0) {
                temp_fv1 = (f64) (f32) ((f64) M2C_FIELD(entry, u8 *, 0x1C) / D_800D2448);
                sp18[0] = (f32) (((f64) M2C_FIELD(entry, u8 *, 0x1D) / D_800D2448) * temp_fv1);
                sp18[1] = (f32) (((f64) M2C_FIELD(entry, u8 *, 0x1E) / D_800D2448) * temp_fv1);
                sp18[2] = (f32) (((f64) M2C_FIELD(entry, u8 *, 0x1F) / D_800D2448) * temp_fv1);
                M2C_FIELD(entryObj, s8 *, 7) = addEntryVectors(0, sp18, 1);
                goto block_18;
            }
            if (strcmp(entry, &D_800D2420) == 0) {
                {
                f32 callArg;
                callArg = (f32) ((f64) M2C_FIELD(entry, u8 *, 0x1C) / D_800D2450);
                sp28[0] = (f32) ((f64) M2C_FIELD(entry, u8 *, 0x1D) / D_800D2450);
                sp28[1] = (f32) ((f64) M2C_FIELD(entry, u8 *, 0x1E) / D_800D2450);
                sp28[2] = (f32) ((f64) M2C_FIELD(entry, u8 *, 0x1F) / D_800D2450);
                setConeAxis(0, callArg, sp28);
                }
                M2C_FIELD(entryObj, s8 *, 7) = -1;
block_18:
                M2C_FIELD(entryObj, u8 *, 6) = 2U;
                M2C_FIELD(entryObj, s32 *, 0) = -4;
            } else if (strcmp(entry, &D_800D2410) == 0) {
                temp_v0 = (s16) allocSystemSlot(allocPoolSlot(), slotArg, 0);
                M2C_FIELD(entryObj, s32 *, 0) = (s32) temp_v0;
                slotId = temp_v0;
            }
        }
    }
    if (hiddenFlag != 0) {
        M2C_FIELD(entryObj, u8 *, 6) = (u8) (M2C_FIELD(entryObj, u8 *, 6) | 0x40);
    }
    var_a2 = slotId;
    if (M2C_FIELD(entry, s16 *, 0x22) != 0) {
        temp_v1 = entryBase + (M2C_FIELD(entry, s16 *, 0x22) * 0x24);
        
        if (var_a2 < 0) {
            var_a2 = slotArg;
        }
        entryObj = buildSceneEntry(entryBase, temp_v1, var_a2, entryObj, 0);
    }
    if (M2C_FIELD(entry, s16 *, 0x20) != 0) {
        temp_v0 = M2C_FIELD(entry, s16 *, 0x20);
        entryObj = buildSceneEntry(entryBase, entryBase + (temp_v0 * 0x24), slotArg, entryObj, hiddenFlag);
    }
    var_v0 = temp_s7;
    if (parentRef != NULL) {
        var_v0 = entryObj;
    }
    return var_v0;
}

