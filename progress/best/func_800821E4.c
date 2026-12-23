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

extern signed char D_80020ACA;
s32 updateSteerAxes();
s32 updateSteeringAngle();
extern char D_8001C160[];
extern char D_80020AC0[];
extern u8 leadPlayerSlot;
extern char D_800E3DB0[];
extern char gRacerStates[];
extern char gPadButtons[];
extern s16 playerCount;
extern char gPadStickRangeX[];
extern char gPadStickRangeY[];
extern char gPadStickX[];
extern char gPadStickY[];
extern char contSlot[];

void func_800821E4(void) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    u16 temp_a1;
    s32 temp_a1_2;
    s32 temp_fv1;
    s32 temp_fv1_2;
    s32 temp_v0;
    s32 var_a0;
    s32 var_s2;
    s32 var_v0;
    s32 var_v0_2;
    u16 *temp_a0_4;
    u16 *temp_a1_3;
    s32 var_a2 ;
    char *var_s0;
    char *var_s1;
    u8 temp_a0_5;
    void *temp_s3;

    var_s2 = 0;
    do {
        temp_a1 = var_s2;
        var_a2 = 0;
        if ((s8) *(contSlot + temp_a1) == -1) {
            temp_v0 = temp_a1 * 2;
            *(gPadStickX + temp_v0) = 0;
            *(gPadStickY + temp_v0) = 0;
            *(gPadStickRangeX + temp_v0) = 0x46;
            *(gPadStickRangeY + temp_v0) = 0x46;
            var_a0 = var_s2 & 0xFFFF;
        } else {
            var_a2 = *(D_8001C160 + (0x2488 + ((s8) *(contSlot + temp_a1) * 6)));
            temp_a0 = temp_a1 * 2;
            *(gPadStickX + temp_a0) = *(D_8001C160 + 0x248A + ((s8) *(contSlot + temp_a1) * 6));
            *(gPadStickY + temp_a0) = *(D_8001C160 + 0x248B + ((s8) *(contSlot + temp_a1) * 6));
            if (((s8) *(gPadStickRangeX + temp_a0) < (s8) *(gPadStickX + temp_a0)) || (var_v0 = var_s2 & 0xFFFF, (((s8) *(gPadStickX + temp_a0) < -(s8) *(gPadStickRangeX + temp_a0)) != 0))) {
                var_v0 = var_s2 & 0xFFFF;
                if ((s8) *(gPadStickRangeX + temp_a0) < 0x7F) {
                    *(gPadStickRangeX + temp_a0) = *(gPadStickRangeX + temp_a0) + 1;
                    var_v0 = var_s2 & 0xFFFF;
                }
            }
            temp_a0_2 = var_v0 * 2;
            if (((s8) *(gPadStickRangeY + temp_a0_2) < (s8) *(gPadStickY + temp_a0_2)) || (var_v0_2 = var_s2 & 0xFFFF, (((s8) *(gPadStickY + temp_a0_2) < -(s8) *(gPadStickRangeY + temp_a0_2)) != 0))) {
                var_v0_2 = var_s2 & 0xFFFF;
                if ((s8) *(gPadStickRangeY + temp_a0_2) < 0x7F) {
                    *(gPadStickRangeY + temp_a0_2) = *(gPadStickRangeY + temp_a0_2) + 1;
                    var_v0_2 = var_s2 & 0xFFFF;
                }
            }
            temp_a1_2 = var_v0_2 * 2;
            temp_fv1 = (s32) ((f32) (s8) *(gPadStickRangeX + temp_a1_2) * 0.8f);
            if ((s8) *(gPadStickX + temp_a1_2) < -temp_fv1) {
                var_a2 |= 0x200;
            }
            if (temp_fv1 < (s8) *(gPadStickX + temp_a1_2)) {
                var_a2 |= 0x100;
            }
            temp_fv1_2 = (s32) ((f32) (s8) *(gPadStickRangeY + temp_a1_2) * 0.8f);
            if ((s8) *(gPadStickY + temp_a1_2) < -temp_fv1_2) {
                var_a2 |= 0x400;
            }
            if (temp_fv1_2 < (s8) *(gPadStickY + temp_a1_2)) {
                var_a2 |= 0x800;
            }
            var_a0 = var_s2 & 0xFFFF;
        }
        var_s2 += 1;
        temp_a0_3 = var_a0 * 2;
        temp_a0_4 = temp_a0_3 + D_800E3DB0;
        temp_a1_3 = temp_a0_3 + gPadButtons;
        *temp_a0_4 |= (var_a2 ^ *temp_a1_3) & var_a2;
        *temp_a1_3 = var_a2;
    } while ((u32) (var_s2 & 0xFFFF) < 4U);
    var_s1 = &leadPlayerSlot;
    var_s2 = 0;
    if (playerCount > 0) {
        var_s0 = leadPlayerSlot + 0xB;
        do {
            temp_a0_5 = M2C_FIELD(var_s0, const u8 *, -0xA);
            temp_s3 = (*(u8 *)var_s1 * 0x8B4) + gRacerStates;
            if (temp_a0_5 == 5) {
                M2C_FIELD(var_s0, u16 *, -7) = 0U;
                M2C_FIELD(var_s0, u8 *, -3) = 0U;
                M2C_FIELD(var_s0, u8 *, -2) = 0U;
                M2C_FIELD(var_s0, u8 *, -1) = 0x46U;
                M2C_FIELD(var_s0, u8 *, 0) = 0x46;
            } else {
                M2C_FIELD(var_s0, u16 *, -7) = (u16) *(s32 *)((temp_a0_5 * 2) + gPadButtons);
                M2C_FIELD(var_s0, u8 *, -3) = (u8) *(gPadStickX + (M2C_FIELD(var_s0, const u8 *, -0xA) * 2));
                M2C_FIELD(var_s0, u8 *, -2) = (u8) *(gPadStickY + (M2C_FIELD(var_s0, const u8 *, -0xA) * 2));
                M2C_FIELD(var_s0, u8 *, -1) = (u8) *(gPadStickRangeX + (M2C_FIELD(var_s0, const u8 *, -0xA) * 2));
                M2C_FIELD(var_s0, u8 *, 0) = *(gPadStickRangeY + (M2C_FIELD(var_s0, const u8 *, -0xA) * 2));
            }
            if (D_80020ACA == 0) {
                updateSteerAxes(temp_s3, var_s1);
                updateSteeringAngle(temp_s3, var_s1);
            }
            var_s2 += 1;
            var_s0 += 0x30;
            var_s1 += 0x30;
        } while ((var_s2 & 0xFFFF) < playerCount);
    }
}
