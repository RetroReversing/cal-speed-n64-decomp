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

u8 setActorFlagAndRefresh(void *, s32);
void refreshActorDisplay(void *);
extern M2C_UNK D_80020AC0;
extern s32 D_800E2B70;
extern s32 D_800E2B74;
extern s32 D_800E2B78;
extern s8 D_800E2B94;
extern M2C_UNK runGameLoop;

s32 func_8006DDA8(void *arg0) {
    s32 var_v0;
    s32 temp_v1_3;
    s32 temp_v1_2;
    u32 temp_v1;

    if (setActorFlagAndRefresh(arg0, M2C_FIELD(&D_80020AC0, s8 *, 0xA) != 1) & 0xFF) {
        return 1;
    }
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x2C) & 0xF;
    switch (temp_v1) {
    case 15:
        M2C_FIELD(arg0, M2C_UNK **, 4) = (void *) ((M2C_UNK *)((s8 *)&runGameLoop + 0xA0));
        refreshActorDisplay(arg0);
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        return 1;
    case 7:
        return 1;
    case 0:
        temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (temp_v1_2 & 0xF0) {
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (temp_v1_2 & 0xF);
            M2C_FIELD(arg0, s16 *, 0xE) = (s16) (0xB9 - ((s16) M2C_FIELD(arg0, u16 *, 0x14) / 2));
            refreshActorDisplay(arg0);
        }
        return 1;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        if (M2C_FIELD(arg0, s32 *, 0x2C) & 0xF0) {
            M2C_FIELD(arg0, s16 *, 0x1C) = 0;
            M2C_FIELD(arg0, s16 *, 0x20) = 0;
            M2C_FIELD(arg0, s16 *, 0xE) = (s16) (0xA5 - ((s16) M2C_FIELD(arg0, u16 *, 0x14) / 2));
            M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (((s32) (M2C_FIELD(arg0, u16 *, 0x16) << 0x10) >> 0x11) - 1);
            M2C_FIELD(arg0, s16 *, 0x22) = (s16) (M2C_FIELD(arg0, u16 *, 0x14) - 1);
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & 0xF);
            refreshActorDisplay(arg0);
            D_800E2B70 = 0x10;
            D_800E2B74 = 1;
        }
        if (D_800E2B94 == ((M2C_FIELD(arg0, s32 *, 0x2C) & 0xF) - 1)) {
            if (M2C_FIELD(arg0, s8 *, 0x1A) != 0) {
                setActorFlagAndRefresh(arg0, 0);
                M2C_FIELD(arg0, u8 *, 0x18) = 0xFF;
                D_800E2B70 = 0x10;
                D_800E2B78 = 1;
                refreshActorDisplay(arg0);
                return 1;
            }
            M2C_FIELD(arg0, s8 *, 0x18) = (s8) ((D_800E2B70 * 8) + 0x7F);
            temp_v1_3 = D_800E2B70 + D_800E2B74;
            D_800E2B70 = temp_v1_3;
            if (temp_v1_3 >= 0x11) {
                D_800E2B70 = 0x10;
                D_800E2B74 = -1;
            } else if (temp_v1_3 < 0) {
                D_800E2B70 = 0;
                D_800E2B74 = 1;
            }
            refreshActorDisplay(arg0);
            return 1;
        }
        setActorFlagAndRefresh(arg0, 1);
        return 1;
    default:
        if (M2C_FIELD(arg0, s32 *, 0x2C) & 0xF0) {
            M2C_FIELD(arg0, s16 *, 0x20) = 0;
            M2C_FIELD(arg0, s16 *, 0xE) = (s16) (0xA5 - ((s16) M2C_FIELD(arg0, u16 *, 0x14) / 2));
            M2C_FIELD(arg0, s16 *, 0x22) = (s16) (M2C_FIELD(arg0, u16 *, 0x14) - 1);
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & 0xF);
            M2C_FIELD(arg0, s16 *, 0x1C) = (s16) ((s32) (M2C_FIELD(arg0, u16 *, 0x16) << 0x10) >> 0x11);
            M2C_FIELD(arg0, s16 *, 0x1E) = (s16) (M2C_FIELD(arg0, u16 *, 0x16) - 1);
            refreshActorDisplay(arg0);
        }
        return 1;
    }
}
