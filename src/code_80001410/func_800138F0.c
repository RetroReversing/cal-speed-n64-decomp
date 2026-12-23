#include "common.h"

/* identical to func_8006B180 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800126F0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091AA0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003B630 in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in MK_MYTHOLOGIES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006DF30 in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F240 in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E620 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005D7F0 in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012650 in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A3A60 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A2D0 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077730 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osCheckId in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B59C0_code_800AE210 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006ACF0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800897F0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B9F78 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077470 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80063C30 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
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

s32 __osContRamRead(s32, s32, M2C_UNK, u8 *);         /* extern */
s32 __osPfsSelectBank();                                /* extern */

/* Checks a controller pak's 32-byte ID block against the copy kept in the pfs handle, selecting the bank first if needed and retrying a read once. */ s32 __osCheckId(void *pfs) {
    u8 __repair_read_buffer[32];
    s32 __repair_read_error;
    s32 __repair_read_index;
    u8 *__repair_read_cursor;

    if (M2C_FIELD(pfs, u8 *, 101) != 0) {
        M2C_FIELD(pfs, u8 *, 101) = 0;
        __repair_read_error = __osPfsSelectBank();
        if (__repair_read_error != 0) return __repair_read_error;
    }
    __repair_read_error = __osContRamRead(M2C_FIELD(pfs, s32 *, 4), M2C_FIELD(pfs, s32 *, 8), 1, __repair_read_buffer);
    if (__repair_read_error == 0) goto __repair_read_compare;
    if (__repair_read_error != 2) return __repair_read_error;
    __repair_read_error = __osContRamRead(M2C_FIELD(pfs, s32 *, 4), M2C_FIELD(pfs, s32 *, 8), 1, __repair_read_buffer);
    if (__repair_read_error != 0) return __repair_read_error;
__repair_read_compare:
    for (__repair_read_index = 0, __repair_read_cursor = __repair_read_buffer; __repair_read_index < 32; __repair_read_index++, __repair_read_cursor++) {
        u8 *__repair_read_item = (u8 *)pfs + __repair_read_index;
        if (__repair_read_item[12] != *__repair_read_cursor) return 2;
    }
    return 0;
}
