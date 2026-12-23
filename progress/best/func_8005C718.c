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

extern M2C_UNK D_8001FF68;
extern s32 gfxViewportMinY;
extern s32 gfxViewportMaxX;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gImmp1
#define gImmp1(pkt, c, p0) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = _SHIFTL((c), 24, 8); _g->words.w1 = (unsigned int)(p0); }
#endif
#ifndef gSPTextureRectangle
#define gSPTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (_SHIFTL(0xE4, 24, 8) | _SHIFTL(xh, 12, 12) | _SHIFTL(yh, 0, 12)); _g->words.w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL(xl, 12, 12) | _SHIFTL(yl, 0, 12)); gImmp1(pkt, 0xE1, (_SHIFTL(s, 16, 16) | _SHIFTL(t, 0, 16))); gImmp1(pkt, 0xF1, (_SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16))); }
#endif
extern Gfx *gfxDLPtr;
extern s32 gfxModeFlags;
extern s32 gfxRenderMode;
extern s32 gfxViewportMinX;
extern s32 gfxViewportMaxY;

void func_8005C718(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 join_read;
    void *_cur1;
    void *_cur2;
    void *_cur3;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_t1;
    s32 var_t1_2;
    s32 var_t2;
    s32 var_t2_2;
    s32 var_t3;
    s32 var_t4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    void *temp_a1;
    void *var_a1;

    var_a3 = arg3;
    var_t1 = arg0;
    var_t2 = arg1;
    var_t3 = arg4;
    var_t4 = arg5;
    var_t0 = arg2;
    if (var_t1 < gfxViewportMinX) {
        if (!(gfxModeFlags & 4)) {
            var_t3 += gfxViewportMinX - var_t1;
        }
        var_t1 = gfxViewportMinX;
    }
    if (var_t2 < gfxViewportMinY) {
        if (!(gfxModeFlags & 8)) {
            var_t4 += gfxViewportMinY - var_t2;
        }
        var_t2 = gfxViewportMinY;
    }
    if (gfxViewportMaxX < var_t0) {
        if (gfxModeFlags & 4) {
            var_t3 -= gfxViewportMaxX - var_t0;
        }
        var_t0 = gfxViewportMaxX;
    }
    var_v0 = var_t0 < var_t1;
    if (gfxViewportMaxY < var_a3) {
        if (gfxModeFlags & 8) {
            var_t4 -= gfxViewportMaxY - var_a3;
        }
        var_a3 = gfxViewportMaxY;
        var_v0 = var_t0 < var_t1;
    }
    if ((var_v0 | (var_a3 < var_t2)) == 0) {
        var_t1_2 = var_t1 + M2C_FIELD(&D_8001FF68, s16 *, 0xF4);
        var_t2_2 = var_t2 + M2C_FIELD(&D_8001FF68, s16 *, 0xF2);
        var_t0_2 = var_t0 + M2C_FIELD(&D_8001FF68, s16 *, 0xF4);
        var_a3_2 = var_a3 + M2C_FIELD(&D_8001FF68, s16 *, 0xF2);
        if (gfxRenderMode == 0) {
            if (gfxModeFlags & 2) {
                var_a2 = 0x10000400;
                var_v1 = (var_a3_2 * 4) & 0xFFF;
                var_a0 = 0xE5000000;
            } else {
                var_a0 = 0xC;
                if ((gfxModeFlags & 0xC) == var_a0) {
                    var_t3 += var_t0_2 - var_t1_2;
                    var_t4 += var_a3_2 - var_t2_2;
                    var_a2 = 0xF000FC00;
                } else {
                    if (gfxModeFlags & 4) {
                        var_t3 += var_t0_2 - var_t1_2;
                        var_a2_2 = 0xF0000000;
                        goto block_27;
                    }
                    if (gfxModeFlags & 8) {
                        var_t4 += var_a3_2 - var_t2_2;
                        var_a2 = 0x1000FC00;
                    } else {
                        var_a2_2 = 0x10000000;
block_27:
                        var_a2 = var_a2_2 | 0x400;
                    }
                }
                var_v1 = (var_a3_2 * 4) & 0xFFF;
                var_a0 = 0xE4000000;
            }
            gfxDLPtr += 8;
            _cur1 = gfxDLPtr;
            M2C_FIELD(_cur1, s32 *, 0) = (s32) ((((var_t0_2 * 4) & 0xFFF) << 0xC) | (var_v1 | var_a0));
            M2C_FIELD(_cur1, s32 *, 4) = (s32) ((((var_t1_2 * 4) & 0xFFF) << 0xC) | ((var_t2_2 * 4) & 0xFFF));
            gfxDLPtr += 0x10;
            _cur2 = gfxDLPtr;
            M2C_FIELD(_cur2, s32 *, 8) = 0xE1000000;
            gfxDLPtr += 0x18;
            _cur3 = gfxDLPtr;
            M2C_FIELD(_cur3, s32 *, 0xC) = (s32) ((var_t3 << 0x15) | ((var_t4 << 5) & 0xFFFF));
            M2C_FIELD(_cur3, s32 *, 0x10) = 0xF1000000;
            M2C_FIELD(_cur3, s32 *, 0x14) = var_a2;
            return;
        }
        var_a2_3 = 0x200;
        if (gfxModeFlags & 0x8000) {
            var_t1_2 *= 2;
            var_t2_2 *= 2;
            var_t0_2 *= 2;
            var_a3_2 *= 2;
        join_read = gfxModeFlags; } else {
            var_a2_3 = 0x400;
        join_read = gfxModeFlags; }
        if (join_read & 2) {
            var_a1 = gfxDLPtr;
            var_v1_2 = (((var_t0_2 + 1) * 4) & 0xFFF) << 0xC;
            do { var_a0_2 = 0xE5000000; } while (0);
            goto block_44;
        }
        if ((gfxModeFlags & 0xC) != 0xC) {
            if (gfxModeFlags & 4) {
                var_a1 = gfxDLPtr;
                gfxDLPtr = var_a1 + 8;
                M2C_FIELD(var_a1, s32 *, 0) = (s32) (((((var_t0_2 + 1) * 4) & 0xFFF) << 0xC) | ((((var_a3_2 + 1) * 4) & 0xFFF) | 0xE4000000));
                M2C_FIELD(var_a1, s32 *, 4) = (s32) ((((var_t1_2 * 4) & 0xFFF) << 0xC) | ((var_t2_2 * 4) & 0xFFF));
                gfxDLPtr = var_a1 + 0x10;
                M2C_FIELD(var_a1, s32 *, 8) = 0xE1000000;
                var_v1_3 = ((var_t3 + (var_t0_2 - var_t1_2)) << 0x15) | ((var_t4 << 5) & 0xFFFF);
                gfxDLPtr = var_a1 + 0x18;
                M2C_FIELD(var_a1, s32 *, 0x10) = 0xF1000000;
                var_v0_2 = var_a2_3 * -0x10000;
                goto block_45;
            }
            if (gfxModeFlags & 8) {
                gSPTextureRectangle(gfxDLPtr++, var_t1_2 * 4, var_t2_2 * 4, (var_t0_2 + 1) * 4, (var_a3_2 + 1) * 4, 0, var_t3 << 5, (var_t4 + (var_a3_2 - var_t2_2)) << 5, var_a2_3, -var_a2_3);
                return;
            }
            var_a1 = gfxDLPtr;
            var_v1_2 = (((var_t0_2 + 1) * 4) & 0xFFF) << 0xC;
            do { do { do { var_a0_2 = 0xE4000000; } while (0); } while (0); } while (0);
block_44:
            gfxDLPtr = var_a1 + 8;
            M2C_FIELD(var_a1, s32 *, 0) = (s32) (var_v1_2 | ((((var_a3_2 + 1) * 4) & 0xFFF) | var_a0_2));
            M2C_FIELD(var_a1, s32 *, 4) = (s32) ((((var_t1_2 * 4) & 0xFFF) << 0xC) | ((var_t2_2 * 4) & 0xFFF));
            gfxDLPtr = var_a1 + 0x10;
            M2C_FIELD(var_a1, s32 *, 8) = 0xE1000000;
            var_v1_3 = (var_t3 << 0x15) | ((var_t4 << 5) & 0xFFFF);
            gfxDLPtr = var_a1 + 0x18;
            M2C_FIELD(var_a1, s32 *, 0x10) = 0xF1000000;
            var_v0_2 = var_a2_3 << 0x10;
block_45:
            var_v0_3 = var_v0_2 | var_a2_3;
            M2C_FIELD(var_a1, s32 *, 0xC) = var_v1_3;
            goto block_46;
        }
        var_a1 = gfxDLPtr;
        gfxDLPtr = var_a1 + 8;
        M2C_FIELD(var_a1, s32 *, 0) = (s32) (((((var_t0_2 + 1) * 4) & 0xFFF) << 0xC) | ((((var_a3_2 + 1) * 4) & 0xFFF) | 0xE4000000));
        M2C_FIELD(var_a1, s32 *, 4) = (s32) ((((var_t1_2 * 4) & 0xFFF) << 0xC) | ((var_t2_2 * 4) & 0xFFF));
        gfxDLPtr = var_a1 + 0x10;
        M2C_FIELD(var_a1, s32 *, 8) = 0xE1000000;
        gfxDLPtr = var_a1 + 0x18;
        M2C_FIELD(var_a1, s32 *, 0xC) = (s32) (((var_t3 + (var_t0_2 - var_t1_2)) << 0x15) | (((var_t4 + (var_a3_2 - var_t2_2)) << 5) & 0xFFFF));
        
        M2C_FIELD(var_a1, s32 *, 0x10) = 0xF1000000;
        var_v0_3 = ((s32) -var_a2_3 & 0xFFFF << 0x10) | (s32) -var_a2_3 & 0xFFFF;
block_46:
        M2C_FIELD(var_a1, s32 *, 0x14) = var_v0_3;
    }
}
