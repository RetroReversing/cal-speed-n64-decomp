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

extern f32 gGameTime;
extern u8 gPathRecords[];

typedef struct {
    char pad0[0x83A];
    s16 m83A;
} Rec_func_8009DCB4_arg0;
typedef struct {
    f32 m0;
    s32 m4;
    char pad8[0x18];
    f32 m20;
    s16 m24;
    s16 m26;
} Rec_func_8009DCB4_temp_v0;

void setRacerTarget(const void *arg0, s16 arg1) {
    void *temp_v0;

    temp_v0 = ((((Rec_func_8009DCB4_arg0 *) arg0)->m83A) * 0x2C8) + gPathRecords;
    (((Rec_func_8009DCB4_temp_v0 *) temp_v0)->m24) = arg1;
    (((Rec_func_8009DCB4_temp_v0 *) temp_v0)->m20) = (f32) gGameTime;
    (((Rec_func_8009DCB4_temp_v0 *) temp_v0)->m26) = -1;
    (((Rec_func_8009DCB4_temp_v0 *) temp_v0)->m0) = 20.0f;
    (((Rec_func_8009DCB4_temp_v0 *) temp_v0)->m4) = 0;
}
