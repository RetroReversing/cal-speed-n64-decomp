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

M2C_UNK alLink(void *, void *);              /* extern */
M2C_UNK func_80005C1C(void *);                      /* extern */
M2C_UNK func_80008F00(s32, void *, M2C_UNK, s32);   /* extern */
M2C_UNK func_800090E0(s32, void *, M2C_UNK);        /* extern */
M2C_UNK alEvtqPostEvent(void *, s16 *, s32);          /* extern */

void __seqpReleaseVoice(void *arg0, void *arg1, s32 arg2) {
    s16 sp10;
    void *sp14;
    void *temp_s1;
    void *temp_s3;
    void *var_s0;

    temp_s3 = M2C_FIELD(arg1, M2C_UNK **, 0x10);
    if (M2C_FIELD(temp_s3, u8 *, 0x34) == 0) {
        var_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x50);
        if (var_s0 != NULL) {
            do {
                temp_s1 = M2C_FIELD(var_s0, M2C_UNK **, 0);
                if ((M2C_FIELD(var_s0, s16 *, 0xC) == 6) && (M2C_FIELD(var_s0, s32 *, 0x10) == arg1)) {
                    if (temp_s1 != NULL) {
                        M2C_FIELD(temp_s1, s32 *, 8) = (s32) (M2C_FIELD(temp_s1, s32 *, 8) + M2C_FIELD(var_s0, s32 *, 8));
                    }
                    func_80005C1C(var_s0);
                    alLink(var_s0, arg0 + 0x48);
                }
                var_s0 = temp_s1;
            } while (var_s0 != NULL);
        }
    }
    M2C_FIELD(temp_s3, s8 *, 0x33) = 0;
    M2C_FIELD(temp_s3, u8 *, 0x34) = 3U;
    M2C_FIELD(temp_s3, s8 *, 0x30) = 0;
    M2C_FIELD(temp_s3, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + arg2);
    func_800090E0(M2C_FIELD(arg0, s32 *, 0x14), arg1, 0);
    func_80008F00(M2C_FIELD(arg0, s32 *, 0x14), arg1, 0, arg2);
    sp10 = 5;
    sp14 = arg1;
    alEvtqPostEvent(arg0 + 0x48, &sp10, arg2);
}
