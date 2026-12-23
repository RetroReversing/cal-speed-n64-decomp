typedef struct { u8 b[16]; } Pad16;
extern u8 D_8001B860[];
extern u8 D_8001B870[];

void vsprintfCore(u8 *arg0, u8 *arg1, s32 arg2) {
    Pad16 zeros = *(Pad16 *)D_8001B860;
    Pad16 spaces = *(Pad16 *)D_8001B870;
    u8 buf[64];
    u8 *out = arg0;
    u8 *fmt = arg1;
    s32 ap = arg2;
    s32 count = 0;
    s32 flags, width, prec, n, len;
    u8 c, sign, *p;

    while ((c = *fmt++) != 0) {
        if (c != '%') {
            *out++ = c;
            count++;
            continue;
        }
        flags = 0;
        width = 0;
        prec = -1;
        sign = 0;
        for (;;) {
            c = *fmt++;
            switch (c) {
            case ' ': sign = 0x20; continue;
            case '+': sign = 0x2B; continue;
            case '-': flags |= 1; continue;
            case '#': flags |= 8; continue;
            case '0': flags |= 0x10; continue;
            default: break;
            }
            break;
        }
        if (c == '*') {
            width = *(s32 *)((ap + 3) & ~3);
            ap = ((ap + 3) & ~3) + 4;
            c = *fmt++;
        } else {
            while (c >= '0' && c <= '9') {
                width = width * 10 + c - '0';
                c = *fmt++;
            }
        }
        if (c == '.') {
            c = *fmt++;
            prec = 0;
            while (c >= '0' && c <= '9') {
                prec = prec * 10 + c - '0';
                c = *fmt++;
            }
        }
        p = buf;
        n = *(s32 *)((ap + 3) & ~3);
        ap = ((ap + 3) & ~3) + 4;
        switch (c) {
        case 'd':
        case 'i':
            p = buf + 1;
            break;
        case 'u':
        case 'x':
        case 'X':
        case 'o':
            p = buf + 2;
            break;
        case 's':
            p = (u8 *)n;
            break;
        case 'c':
            buf[0] = (u8)n;
            p = buf;
            n = 1;
            break;
        case '%':
            *out++ = '%';
            count++;
            continue;
        default:
            continue;
        }
        (void)zeros; (void)spaces; (void)flags; (void)prec; (void)width; (void)sign;
        count += n;
    }
    *out = 0;
}
