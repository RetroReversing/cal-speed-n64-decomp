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

extern int D_8001F800;
extern int D_800200DC;
extern int D_8002006C;
extern int D_8001FF5C;
extern short gStickTrimY;
extern short gStickTrimLimitY;
extern int D_80020AC0;
extern short gStickTrimLimitX;
extern short gStickTrimX;
extern int D_80020110;
extern int D_8001FCC0;
extern int gRacerReadyBlock;
extern int D_8001F850;
extern int D_80020114;
extern int D_8001FCC4;
extern int D_80022CD0;
extern int D_800200AC;
extern int D_8001F854;
s32 osViSetSpecialFeatures();
s32 osViBlack();
s32 osVirtualToPhysical();
s32 gfxStartFrame();
s32 initOverrideState();
s32 dialogSetMode();
extern s32 osTvType;
extern char D_80019E30[];
extern char D_80019EB8[];
extern char gFrameSwapTicks[];
extern s32 D_8001F860;
extern char gMenuListIndex[];
extern char gScheduler[];
extern char D_8001FF68[];
extern char D_80020078[];
extern char gLastTaskTicks[];
extern void *gDisplayConfig;
extern char gMainThread[];
extern char D_80022E00[];
extern s32 saveSlotBuffers;
extern s32 gGfxTasksPending;
extern s32 D_800553D8;
extern char D_803DA800[];

typedef struct {
    char pad0[0x70];
    void *m70;
    char pad74[0x20];
    void *m94;
} Rec_func_8005496C_arg0;
typedef struct {
    char pad0[0x1B0];
    void *m1B0;
} Rec_func_8005496C_D_80022E00;
typedef struct {
    char pad0[0x5900];
    s32 m5900;
    s32 m5904;
    s32 m5908;
    void *m590C;
    s32 m5910;
    void *m5914;
    s32 m5918;
    s32 m591C;
} Rec_func_8005496C_temp_s3;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
} Rec_func_8005496C_temp_s1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
} Rec_func_8005496C_temp_s0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
    s32 m38;
    s32 m3C;
} Rec_func_8005496C_temp_t0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8005496C_temp_a1;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8005496C_temp_a1_2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8005496C_temp_a0_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8005496C_temp_v0;
typedef struct {
    char pad0[0x2C];
    s32 m2C;
    s32 m30;
    char pad34[0xC];
    s32 m40;
    s32 m44;
} Rec_func_8005496C_D_80020ACC;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8005496C_var_v1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8005496C_temp_v0_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8005496C_var_v1_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8005496C_temp_v0_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8005496C_var_v1_3;

void func_8005496C(void *arg0) {
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_t1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    void *temp_a0_3;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_s0;
    void *temp_s1;
    void *temp_s3;
    void *temp_t0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *var_v1;
    void *var_v1_2;
    void *var_v1_3;
    s32 *temp;

    temp = (((Rec_func_8005496C_arg0 *) arg0)->m70);
    temp_s3 = temp;
    D_8001F800 = (s32) (temp_s3 + 0x180);
    *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_s3 + 0x5900);
    D_800200DC = (s32) (temp_s3 + 0xB080);
    *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_s3 + 0x5908);
    (((Rec_func_8005496C_D_80022E00 *) D_80022E00)->m1B0) = temp_s3;
    (((Rec_func_8005496C_temp_s3 *) temp_s3)->m5900) = 0xDB060000;
    (((Rec_func_8005496C_temp_s3 *) temp_s3)->m5904) = 0;
    if (D_8002006C < 2) {
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_s3 + 0x5910);
        (((Rec_func_8005496C_temp_s3 *) temp_s3)->m590C) = D_80019EB8;
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_s3 + 0x5918);
        (((Rec_func_8005496C_temp_s3 *) temp_s3)->m5914) = D_80019E30;
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_s3 + 0x5920);
        (((Rec_func_8005496C_temp_s3 *) temp_s3)->m5908) = 0xDE000000;
        (((Rec_func_8005496C_temp_s3 *) temp_s3)->m5910) = 0xDE000000;
        (((Rec_func_8005496C_temp_s3 *) temp_s3)->m5918) = 0xFE000000;
        temp_s1 = *(s32 *)(s32 * *)(gRacerReadyBlock + 4);
        (((Rec_func_8005496C_temp_s3 *) temp_s3)->m591C) = osVirtualToPhysical(D_803DA800);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_s1 + 8);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_s1 + 0x10);
        (((Rec_func_8005496C_temp_s1 *) temp_s1)->mC) = 0x300000;
        (((Rec_func_8005496C_temp_s1 *) temp_s1)->m0) = 0xE7000000;
        (((Rec_func_8005496C_temp_s1 *) temp_s1)->m4) = 0;
        (((Rec_func_8005496C_temp_s1 *) temp_s1)->m8) = 0xE3000A01;
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_s1 + 0x18);
        (((Rec_func_8005496C_temp_s1 *) temp_s1)->m10) = 0xFF10013F;
        temp_s0 = *(s32 *)(s32 * *)(gRacerReadyBlock + 4);
        (((Rec_func_8005496C_temp_s1 *) temp_s1)->m14) = osVirtualToPhysical(D_803DA800);
        (((Rec_func_8005496C_temp_s0 *) temp_s0)->m0) = 0xF7000000;
        (((Rec_func_8005496C_temp_s0 *) temp_s0)->m4) = 0xFFFCFFFC;
        (((Rec_func_8005496C_temp_s0 *) temp_s0)->m8) = 0xF64FC3BC;
        (((Rec_func_8005496C_temp_s0 *) temp_s0)->mC) = 0;
        (((Rec_func_8005496C_temp_s0 *) temp_s0)->m10) = 0xD9FFFFFF;
        (((Rec_func_8005496C_temp_s0 *) temp_s0)->m14) = 1;
        (((Rec_func_8005496C_temp_s0 *) temp_s0)->m18) = 0xE7000000;
        (((Rec_func_8005496C_temp_s0 *) temp_s0)->m1C) = 0;
        (((Rec_func_8005496C_temp_s0 *) temp_s0)->m20) = 0xFF10013F;
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_s0 + 8);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_s0 + 0x10);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_s0 + 0x18);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_s0 + 0x20);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_s0 + 0x28);
        temp_t0 = *(volatile __typeof__ (*(s32 *)(s32 * *)(gRacerReadyBlock + 4)) *) &(*(s32 *)(s32 * *)(gRacerReadyBlock + 4));
        (((Rec_func_8005496C_temp_s0 *) temp_s0)->m24) = osVirtualToPhysical((((Rec_func_8005496C_arg0 *) arg0)->m94));
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_t0 + 8);
        (((Rec_func_8005496C_temp_t0 *) temp_t0)->m4) = (s32) D_8001FF5C;
        temp_a0 = ((gStickTrimY + 0x78) & 0x3FF) * 4;
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_t0 + 0x10);
        temp_t1 = gStickTrimLimitY + gStickTrimY;
        (((Rec_func_8005496C_temp_t0 *) temp_t0)->m8) = (s32) (temp_a0 | 0xF64FC000);
        (((Rec_func_8005496C_temp_t0 *) temp_t0)->mC) = (s32) ((temp_t1 & 0x3FF) * 4);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_t0 + 0x18);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_t0 + 0x20);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_t0 + 0x28);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_t0 + 0x30);
        (((Rec_func_8005496C_temp_t0 *) temp_t0)->m0) = 0xF7000000;
        (((Rec_func_8005496C_temp_t0 *) temp_t0)->m10) = 0xE7000000;
        (((Rec_func_8005496C_temp_t0 *) temp_t0)->m14) = 0;
        (((Rec_func_8005496C_temp_t0 *) temp_t0)->m18) = 0xF7000000;
        (((Rec_func_8005496C_temp_t0 *) temp_t0)->m1C) = (s32) D_80020AC0;
        (((Rec_func_8005496C_temp_t0 *) temp_t0)->m20) = (s32) ((((((gStickTrimY + 0xF0) - gStickTrimLimitY) - 1) & 0x3FF) * 4) | 0xF64FC000);
        (((Rec_func_8005496C_temp_t0 *) temp_t0)->m24) = temp_a0;
        (((Rec_func_8005496C_temp_t0 *) temp_t0)->m28) = 0xE7000000;
        (((Rec_func_8005496C_temp_t0 *) temp_t0)->m2C) = 0;
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_t0 + 0x38);
        (((Rec_func_8005496C_temp_t0 *) temp_t0)->m30) = 0xF7000000;
        (((Rec_func_8005496C_temp_t0 *) temp_t0)->m34) = 0x10001;
        if (temp_t1 > 0) {
            *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_t0 + 0x40);
            (((Rec_func_8005496C_temp_t0 *) temp_t0)->m38) = (s32) ((((temp_t1 - 1) & 0x3FF) * 4) | 0xF64FC000);
            (((Rec_func_8005496C_temp_t0 *) temp_t0)->m3C) = 0;
        }
        temp_a1 = *(s32 *)(s32 * *)(gRacerReadyBlock + 4);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_a1 + 8);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_a1 + 0x10);
        (((Rec_func_8005496C_temp_a1 *) temp_a1)->m0) = 0xE7000000;
        (((Rec_func_8005496C_temp_a1 *) temp_a1)->m4) = 0;
        (((Rec_func_8005496C_temp_a1 *) temp_a1)->m8) = 0xF64FC3BC;
        temp_a0_2 = gStickTrimLimitX + gStickTrimX;
        (((Rec_func_8005496C_temp_a1 *) temp_a1)->mC) = (s32) ((((gStickTrimY + 0xF0) - gStickTrimLimitY) & 0x3FF) * 4);
        if (temp_a0_2 > 0) {
            *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_a1 + 0x18);
            *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_a1 + 0x20);
            (((Rec_func_8005496C_temp_a1 *) temp_a1)->m10) = 0xE7000000;
            (((Rec_func_8005496C_temp_a1 *) temp_a1)->m14) = 0;
            (((Rec_func_8005496C_temp_a1 *) temp_a1)->m18) = (s32) ((((temp_a0_2 - 1) & 0x3FF) << 0xE) | 0xF60003BC);
            (((Rec_func_8005496C_temp_a1 *) temp_a1)->m1C) = 0;
        }
        temp_a1_2 = *(s32 *)(s32 * *)(gRacerReadyBlock + 4);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_a1_2 + 8);
        (((Rec_func_8005496C_temp_a1_2 *) temp_a1_2)->m0) = 0xE7000000;
        (((Rec_func_8005496C_temp_a1_2 *) temp_a1_2)->m4) = 0;
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_a1_2 + 0x10);
        (((Rec_func_8005496C_temp_a1_2 *) temp_a1_2)->m8) = 0xF64FC3BC;
        (((Rec_func_8005496C_temp_a1_2 *) temp_a1_2)->mC) = (s32) ((((gStickTrimX + 0x140) - gStickTrimLimitX) & 0x3FF) << 0xE);
        if (dialogSetMode(0, temp_a1_2, gStickTrimLimitX) != 0) {
            temp_a0_3 = *(s32 *)(s32 * *)(gRacerReadyBlock + 4);
            *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_a0_3 + 8);
            *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_a0_3 + 0x10);
            (((Rec_func_8005496C_temp_a0_3 *) temp_a0_3)->m0) = 0xE7000000;
            (((Rec_func_8005496C_temp_a0_3 *) temp_a0_3)->m4) = 0;
            (((Rec_func_8005496C_temp_a0_3 *) temp_a0_3)->m8) = (s32) ((((gStickTrimY + 0x78) & 0x3FF) * 4) | 0xF64FC000);
            (((Rec_func_8005496C_temp_a0_3 *) temp_a0_3)->mC) = (s32) (((gStickTrimY + 0x77) & 0x3FF) * 4);
        }
        temp_v0 = *(s32 *)(s32 * *)(gRacerReadyBlock + 4);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_v0 + 8);
        (((Rec_func_8005496C_temp_v0 *) temp_v0)->m0) = 0xE7000000;
        (((Rec_func_8005496C_temp_v0 *) temp_v0)->m4) = 0;
    }
    if ((gGfxTasksPending == 0) || (D_800553D8 != 0)) {
        (((Rec_func_8005496C_D_80020ACC *) gDisplayConfig)->m30) = (s32) D_80020110;
        (((Rec_func_8005496C_D_80020ACC *) gDisplayConfig)->m2C) = (s32) D_8001FCC0;
        (((Rec_func_8005496C_D_80020ACC *) gDisplayConfig)->m44) = (s32) D_80020110;
        (((Rec_func_8005496C_D_80020ACC *) gDisplayConfig)->m40) = (s32) D_8001FCC0;
        osViBlack(1, D_8001FCC0, D_80020110, D_8001FCC0);
    } else if (osTvType == 0) {
        (((Rec_func_8005496C_D_80020ACC *) gDisplayConfig)->m30) = (s32) gRacerReadyBlock;
        (((Rec_func_8005496C_D_80020ACC *) gDisplayConfig)->m2C) = (s32) D_8001F860;
        (((Rec_func_8005496C_D_80020ACC *) gDisplayConfig)->m44) = (s32) gRacerReadyBlock;
        (((Rec_func_8005496C_D_80020ACC *) gDisplayConfig)->m40) = (s32) D_8001F860;
    }
    switch (saveSlotBuffers) {                           /* switch 1; irregular */
        var_v1 = *(s32 *)(s32 * *)(gRacerReadyBlock + 4);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (var_v1 + 8);
        var_v0 = 0x2000;
block_23:
        (((Rec_func_8005496C_var_v1 *) var_v1)->m0) = 0xE3001201;
        (((Rec_func_8005496C_var_v1 *) var_v1)->m4) = var_v0;
        break;
        var_v1 = *(s32 *)(s32 * *)(gRacerReadyBlock + 4);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (var_v1 + 8);
        var_v0 = 0x3000;
        goto block_23;
        temp_v0_2 = *(s32 *)(s32 * *)(gRacerReadyBlock + 4);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_v0_2 + 8);
        (((Rec_func_8005496C_temp_v0_2 *) temp_v0_2)->m0) = 0xE3001201;
        (((Rec_func_8005496C_temp_v0_2 *) temp_v0_2)->m4) = 0;
        break;
    }
    switch (D_8001F850) { /* switch 2; irregular */
        var_v1_2 = *(s32 *)(s32 * *)(gRacerReadyBlock + 4);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (var_v1_2 + 8);
        var_v0_2 = 0x80;
block_38:
        (((Rec_func_8005496C_var_v1_2 *) var_v1_2)->m0) = 0xE3001801;
        (((Rec_func_8005496C_var_v1_2 *) var_v1_2)->m4) = var_v0_2;
        break;
        var_v1_2 = *(s32 *)(s32 * *)(gRacerReadyBlock + 4);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (var_v1_2 + 8);
        var_v0_2 = 0x40;
        goto block_38;
        temp_v0_3 = *(s32 *)(s32 * *)(gRacerReadyBlock + 4);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (temp_v0_3 + 8);
        (((Rec_func_8005496C_temp_v0_3 *) temp_v0_3)->m0) = 0xE3001801;
        (((Rec_func_8005496C_temp_v0_3 *) temp_v0_3)->m4) = 0;
        break;
        var_v1_2 = *(s32 *)(s32 * *)(gRacerReadyBlock + 4);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (var_v1_2 + 8);
        var_v0_2 = 0xC0;
        goto block_38;
    }
    if (D_80020114 != 0) {
        var_a0 = 0x40;
        if (D_80020114 != 1) {

        } else {
            goto block_43;
        }
    } else {
        var_a0 = 0x80;
block_43:
        osViSetSpecialFeatures(var_a0);
    }
    switch (D_8001FCC4) {     /* switch 3; irregular */
        var_v1_3 = *(s32 *)(s32 * *)(gRacerReadyBlock + 4);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (var_v1_3 + 8);
        var_v0_3 = 0x400;
block_57:
        (((Rec_func_8005496C_var_v1_3 *) var_v1_3)->m0) = 0xD9FFFFFF;
        (((Rec_func_8005496C_var_v1_3 *) var_v1_3)->m4) = var_v0_3;
        break;
        var_v1_3 = *(s32 *)(s32 * *)(gRacerReadyBlock + 4);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (var_v1_3 + 8);
        var_v0_3 = 0x600;
        goto block_57;
        var_v1_3 = *(s32 *)(s32 * *)(gRacerReadyBlock + 4);
        *(s32 *)(s32 * *)(gRacerReadyBlock + 4) = (void *) (var_v1_3 + 8);
        var_v0_3 = 0x200;
        goto block_57;
    }
    var_a0_2 = 2;
    if (D_80022CD0 != 0) {
        var_a0_2 = 1;
    }
    osViSetSpecialFeatures(var_a0_2);
    var_a0_3 = 8;
    if (D_800200AC != 0) {
        var_a0_3 = 4;
    }
    osViSetSpecialFeatures(var_a0_3);
    var_a0_4 = 0x20;
    if (D_8001F854 != 0) {
        var_a0_4 = 0x10;
    }
    osViSetSpecialFeatures(var_a0_4);
    gfxStartFrame();
    initOverrideState();
}
