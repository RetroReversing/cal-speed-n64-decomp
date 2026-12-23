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

void alLink(void *, void **); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
M2C_UNK alUnlink(void **);                     /* extern */
extern u32 gDmaCacheAgeLimit;
extern M2C_UNK gDmaCacheUsed;
extern M2C_UNK gDmaMsgQueue;

/* Drains arg0 messages from the DMA queue, then sorts the used DMA cache entries by age against gDmaCacheAgeLimit. */ /* Drains arg0 messages from the DMA queue, then retires cache entries whose age has passed gDmaCacheAgeLimit, moving them to the free list. */ void expireDmaCacheEntries(s32 arg0) {
    u8 msg[0x10];
    s32 i;
    void **nextEntry;
    void **entry;

    i = 0;
    if (arg0 > 0) {
        do {
            osRecvMesg(&gDmaMsgQueue, msg, 0);
            i += 1;
        } while (i < arg0);
    }
    entry = M2C_FIELD(&gDmaCacheUsed, void ***, 0);
    if (entry != NULL) {
        do {
            nextEntry = M2C_FIELD(entry, void ***, 0);
            if ((u32) (M2C_FIELD(entry, s32 *, 0xC) + 1) < (u32) gDmaCacheAgeLimit) {
                if (M2C_FIELD(&gDmaCacheUsed, void ***, 0) == entry) {
                    M2C_FIELD(&gDmaCacheUsed, void ***, 0) = nextEntry;
                }
                alUnlink(entry);
                if (M2C_FIELD(&gDmaCacheUsed, void ***, 4) == NULL) {
                    M2C_FIELD(&gDmaCacheUsed, void ***, 4) = entry;
                    M2C_FIELD(entry, M2C_UNK **, 0) = NULL;
                    M2C_FIELD(entry, s32 *, 4) = 0;
                    goto block_11;
                }
                alLink(entry, M2C_FIELD(&gDmaCacheUsed, void ***, 4));
                entry = nextEntry;
            } else {
block_11:
                entry = nextEntry;
            }
        } while (entry != NULL);
    }
}

