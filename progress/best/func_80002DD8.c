s32 osPiStartDma(u8 *, s32, s32, s32, s32, s32, s32);
s32 osRecvMesg(void *, void *, s32);
void func_80002CF0(void);
void osInvalDCache(void *, s32);
extern u8 D_8001C160[];
extern u8 D_80022B08[];
extern u8 saveSlotBuffers[];

s32 func_80002DD8(s32 arg0, u8 *arg1) {
    u8 *src;
    u8 *dst;
    u8 *start;
    u8 *back;
    s32 srcLeft;
    s32 bits;
    u32 flags;
    s32 ring;
    s32 nib;
    s32 off;
    s32 b0;
    s32 b1;
    s32 n;
    s32 pos;
    s32 msg;
do { } while (0);

    start = arg1;
    dst = arg1;
    *(s32 *)D_8001C160 = 1;
    src = saveSlotBuffers + 0x2DD10;
    srcLeft = 0;
    osInvalDCache(src, 0x1000);
    osPiStartDma(D_8001C160 + 0x10, 0, 0, arg0, (s32) src, 0x1000, (s32) D_80022B08);
    *(s32 *)(D_8001C160 + 4) = arg0 + 0x1000;
    bits = 0;
    ring = 1;
    for (;;) {
        if (bits == 0) {
            if (srcLeft <= 0) {
                func_80002CF0();
                srcLeft = 0x1000;
            }
            flags = *src++;
            srcLeft--;
            bits = 8;
        }
        bits--;
        if (flags & 1) {
            if (srcLeft <= 0) {
                func_80002CF0();
                srcLeft = 0x1000;
            }
            *dst++ = *src++;
            srcLeft--;
            ring = (ring + 1) & 0xFFF;
        } else {
            if (srcLeft <= 0) {
                func_80002CF0();
                srcLeft = 0x1000;
            }
            b0 = *src++;
            srcLeft--;
            nib = b0 & 0xF;
            off = (b0 & 0xF0) << 4;
            if (srcLeft <= 0) {
                func_80002CF0();
                srcLeft = 0x1000;
            }
            b1 = *src++;
            srcLeft--;
            off = (off + b1) & 0xFFF;
            if (off != 0 || nib != 0) {
                n = nib + 1;
                pos = ring - off;
                if (pos <= 0) {
                    pos += 0x1000;
                }
                back = dst - pos;
                do {
                    *dst++ = *back++;
                    ring = (ring + 1) & 0xFFF;
                    n--;
                } while (n >= 0);
            } else {
                if (osRecvMesg(D_80022B08, &msg, 0) == -1) {
                    while (osRecvMesg(D_80022B08, &msg, 0) == -1) {
                    }
                }
                return dst - start;
            }
        }
        flags >>= 1;
    }
}
