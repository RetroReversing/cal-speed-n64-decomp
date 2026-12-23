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

M2C_UNK alEvtqPostEvent(void *, s16 *, M2C_UNK);      /* extern */

void alSndpPlay(void *arg0) {
    s16 sp10;
    s32 sp14;
    s32 temp_a1;

    temp_a1 = M2C_FIELD(arg0, s32 *, 0x40);
    if (M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x3C) * 0x30) + temp_a1), s32 *, 0x28) == 0) {
        sp10 = 0;
        sp14 = temp_a1 + (M2C_FIELD(arg0, s32 *, 0x3C) * 0x30);
        alEvtqPostEvent(arg0 + 0x14, &sp10, 0);
    }
}
