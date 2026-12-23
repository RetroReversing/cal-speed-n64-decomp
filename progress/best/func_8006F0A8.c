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

void updateP2SelectMenu(s32); /* matched callee */
void menuSetActive(s32); /* matched callee */
void startCountdown(f32); /* matched callee */
M2C_UNK updatePressStartScreen(s32);                         /* extern */
M2C_UNK updateRaceIntro(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK updateCopyrightText(s32);                         /* extern */
M2C_UNK setCopyrightVisible(s32);                         /* extern */
M2C_UNK menuUpdatePlayerSelect(s32);                         /* extern */
M2C_UNK updateModeSelectMenu(s32);                         /* extern */
M2C_UNK updateMainMenu(s32);                         /* extern */
M2C_UNK updateOptionMenu(s32);                         /* extern */
M2C_UNK func_80074900(s32);                         /* extern */
M2C_UNK noopOverlayHook(s32);                         /* extern */
M2C_UNK func_80075444(s32);                         /* extern */
M2C_UNK updateMenuPageList(s32);                         /* extern */
M2C_UNK func_80075EE8(s32);                         /* extern */
M2C_UNK updateMenuPageState(s32);                         /* extern */
M2C_UNK func_80088ABC(s32);                         /* extern */
M2C_UNK func_800898DC(s32);                         /* extern */
M2C_UNK updateCarSelectCarousel(s32);                         /* extern */
extern s16 D_800E2BB8;

void func_8006F0A8(s16 arg0, s32 arg1) {
    s32 var_v0;

    switch (arg0) {
    case 0:
        menuUpdatePlayerSelect(arg1 & 0xFF);
        var_v0 = arg1 & 0xFF;
        return;
    case 1:
        updateModeSelectMenu(arg1 & 0xFF);
        var_v0 = arg1 & 0xFF;
        break;
    case 2:
        updateMainMenu(arg1 & 0xFF);
        var_v0 = arg1 & 0xFF;
        break;
    case 3:
        updateCarSelectCarousel(arg1 & 0xFF);
        var_v0 = arg1 & 0xFF;
        break;
    case 4:
        updateOptionMenu(arg1 & 0xFF);
        var_v0 = arg1 & 0xFF;
        break;
    case 5:
        updateP2SelectMenu(arg1 & 0xFF);
        var_v0 = arg1 & 0xFF;
        break;
    case 6:
        func_80074900(arg1 & 0xFF);
        var_v0 = arg1 & 0xFF;
        break;
    case 7:
        noopOverlayHook(arg1 & 0xFF);
        var_v0 = arg1 & 0xFF;
        break;
    case 9:
        func_80075444(arg1 & 0xFF);
        var_v0 = arg1 & 0xFF;
        break;
    case 10:
        updateMenuPageList(arg1 & 0xFF);
        var_v0 = arg1 & 0xFF;
        break;
    case 11:
        func_80075EE8(arg1 & 0xFF);
        var_v0 = arg1 & 0xFF;
        break;
    case 12:
        func_800898DC(arg1 & 0xFF);
        var_v0 = arg1 & 0xFF;
        break;
    case 13:
        func_80088ABC(arg1 & 0xFF);
        var_v0 = arg1 & 0xFF;
        break;
    case 14:
        menuSetActive(arg1 & 0xFF);
        var_v0 = arg1 & 0xFF;
        break;
    case 15:
        updateCopyrightText(arg1 & 0xFF);
        var_v0 = arg1 & 0xFF;
        break;
    case 16:
        updateMenuPageState(arg1 & 0xFF);
        var_v0 = arg1 & 0xFF;
        break;
    case 17:
        updatePressStartScreen(arg1 & 0xFF);
        var_v0 = arg1 & 0xFF;
        break;
    case 18:
        setCopyrightVisible(arg1 & 0xFF);
        var_v0 = arg1 & 0xFF;
        break;
    case 19:
        updateRaceIntro(arg1 & 0xFF, 1, -1);
        /* fallthrough */
    default:
        var_v0 = arg1 & 0xFF;
        break;
    }
    if (var_v0 != 0) {
        D_800E2BB8 = arg0;
    }
}
