#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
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

extern void *D_800E2B98;
extern M2C_UNK runGameLoop;

/* Calls the callback at offset 0x28 of every entry in two linked lists (next pointer at 0x3C). */
void runEntryCallbacks(void) {
    M2C_UNK (*callback)(void *);
    M2C_UNK (*callback2)(void *);
    void *entry;
    void *entry2;

    entry = M2C_FIELD(&runGameLoop, M2C_UNK **, 0x94);
    if (entry != NULL) {
        do {
            callback = M2C_FIELD(entry, M2C_UNK (**)(void *), 0x28);
            if (callback != NULL) {
                callback(entry);
            }
            entry = M2C_FIELD(entry, M2C_UNK **, 0x3C);
        } while (entry != NULL);
    }
    entry2 = D_800E2B98;
    if (entry2 != NULL) {
        do {
            callback2 = M2C_FIELD(entry2, M2C_UNK (**)(void *), 0x28);
            if (callback2 != NULL) {
                callback2(entry2);
            }
            entry2 = M2C_FIELD(entry2, M2C_UNK **, 0x3C);
        } while (entry2 != NULL);
    }
}
