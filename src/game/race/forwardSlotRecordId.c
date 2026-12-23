#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* identical to forwardSlotRecordValue (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK copyRecordWord(s16);                         /* extern */
typedef struct { u16 f0; u8 pad[230]; } Slot_800E8782;
extern Slot_800E8782 gSlotRecords[];

/* Passes the id stored in the first field of slot slotIndex's record to copyRecordWord. */ void forwardSlotRecordId(s16 slotIndex) {
    copyRecordWord(gSlotRecords[slotIndex].f0);
}

