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

s32 walkTrackSlotChain();     /* extern */
s32 walkTrackSlots(s32, s32, s32 *, s32 *, s32 *, s32, s32); /* extern */
M2C_UNK findTrackDistance(s32, s32, s32, s32 *, s32 *); /* extern */
extern s32 D_800E4DB8;
extern u16 gTrackPointCount;
extern s32 gTrackSlots;
extern s16 gTrackFirstSegment;
typedef struct { u16 f0; u8 pad[78]; } Slot_8016A166;
extern Slot_8016A166 gTrackStartTable[];

s32 func_8009E480(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 arg4, s32 arg5) {
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 *var_a0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    s8 temp_v0_2;
    s8 temp_v1;
    u16 temp_a3;
    u16 temp_t0;
    void *temp_a2;

    if (arg5 == 0) {
        *arg2 = arg0;
        *arg3 = arg1;
    }
    (&D_800E4DB8)[arg5] = arg0;
    var_v1 = 0;
    if (arg5 > 0) {
        var_a0 = &D_800E4DB8;
loop_4:
        var_v1 += 1;
        if (*var_a0 != arg0) {
            var_a0 += 1;
            if (var_v1 >= arg5) {
                goto block_6;
            }
            goto loop_4;
        }
        goto block_26;
    }
block_6:
    temp_a2 = (arg0 * 0x10) + gTrackSlots;
    temp_v1 = M2C_FIELD(temp_a2, s8 *, 0);
    if (temp_v1 != M2C_FIELD(temp_a2, s8 *, 4)) {
        if ((walkTrackSlotChain(arg0, arg1, &sp20, &sp24) & 0xFF) && (walkTrackSlots(arg0, arg1, &sp28, &sp2C, &sp30, (s32) arg4, 0) & 0xFF)) {
            var_v0 = 0;
            if (walkTrackSlotChain(sp28, sp2C, &sp34, &sp38, 0) & 0xFF) {
                temp_a1 = sp20 - sp34;
                if (sp34 < sp20) {
                    temp_a0_2 = sp34 + (gTrackPointCount - sp20);
                    if (temp_a1 < temp_a0_2) {
                        sp20 = sp34;
                        sp24 += temp_a1;
                    } else {
                        var_v0_2 = sp38 + temp_a0_2;
                        goto block_28;
                    }
                } else {
                    temp_a1_2 = sp34 - sp20;
                    temp_a0_3 = sp20 + (gTrackPointCount - sp34);
                    if (temp_a0_3 < temp_a1_2) {
                        sp20 = sp34;
                        sp24 += temp_a0_3;
                    } else {
                        var_v0_2 = sp38 + temp_a1_2;
block_28:
                        sp38 = var_v0_2;
                    }
                }
                temp_v0 = sp30 + sp24;
                sp30 = temp_v0;
                findTrackDistance(sp28, sp2C, sp38 - ((s32) (sp24 * sp38) / temp_v0), arg2, arg3);
                goto block_30;
            }
            /* Duplicate return node #31. Try simplifying control flow for better match */
            return var_v0;
        }
block_26:
        return 0;
    }
    temp_a3 = M2C_FIELD(temp_a2, u16 *, 6);
    temp_t0 = M2C_FIELD(temp_a2, u16 *, 2);
    if (temp_t0 < temp_a3) {
        var_v0_3 = temp_t0 + ((s32) (arg1 * ((temp_a3 - temp_t0) + 1)) / (s32) M2C_FIELD(temp_a2, u16 *, 0xA));
        goto block_14;
    }
    var_v0 = 0;
    if (temp_v1 == -1) {
        temp_a0_4 = temp_t0 + ((s32) (arg1 * ((gTrackPointCount - temp_t0) + (temp_a3 - gTrackStartTable[gTrackFirstSegment].f0) + 1)) / (s32) M2C_FIELD(temp_a2, u16 *, 0xA));
        *arg3 = temp_a0_4;
        if (temp_a0_4 >= (s32) gTrackPointCount) {
            var_v0_3 = (temp_a0_4 - gTrackPointCount) + gTrackStartTable[gTrackFirstSegment].f0;
block_14:
            *arg3 = var_v0_3;
        }
        temp_v0_2 = *(s32 *)((arg0 * 0x10) + gTrackSlots);
        temp_a0 = arg4 & 0xFF;
        *arg2 = (s32) temp_v0_2;
        if ((((u32) temp_v0_2 >> 0x1F) | (temp_a0 != 0)) == 0) {
            return func_8009E480(*arg2, *arg3, arg2, arg3, temp_a0, arg5 + 1) & 0xFF;
        }
block_30:
        var_v0 = 1;
        /* Duplicate return node #31. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
