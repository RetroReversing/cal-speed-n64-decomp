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

void *__allocParam();
s32 func_8000887C();

void alSynStartVoiceParams(void *arg0, void *arg1, s32 arg2, f32 arg3, u16 arg4, u8 arg5, u8 arg6, s32 arg7) {
    void *temp_a0;
    void *temp_v0;

    if (M2C_FIELD(arg1, s32 **, 8) != NULL) {
        temp_v0 = __allocParam(arg0, arg1, arg2);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s32 *, 0) = 0;
            M2C_FIELD(temp_v0, s16 *, 8) = 0xD;
            M2C_FIELD(temp_v0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + M2C_FIELD(M2C_FIELD(arg1, s32 **, 8), s32 *, 0xD8));
            M2C_FIELD(temp_v0, u8 *, 0x12) = arg5;
            M2C_FIELD(temp_v0, u16 *, 0x10) = arg4;
            M2C_FIELD(temp_v0, u8 *, 0x13) = arg6;
            M2C_FIELD(temp_v0, f32 *, 0xC) = arg3;
            M2C_FIELD(temp_v0, u16 *, 0xA) = (u16) M2C_FIELD(arg1, u16 *, 0x1A);
            M2C_FIELD(temp_v0, s32 *, 0x14) = func_8000887C(arg0, arg7);
            M2C_FIELD(temp_v0, s32 *, 0x18) = arg2;
            temp_a0 = M2C_FIELD(M2C_FIELD(arg1, s32 **, 8), s32 **, 0xC);
            M2C_FIELD(temp_a0, s32 (**)(void *, s32, void *), 8)(temp_a0, 3, temp_v0);
        }
    }
}
