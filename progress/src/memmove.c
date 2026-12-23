u8 *memmove(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *d;
    u8 *s;
    u8 *end;

    d = arg0;
    if ((arg1 < arg0) && (arg0 < (end = arg1 + arg2))) {
        s = end;
        d = arg0 + arg2;
        arg2 -= 1;
        if (arg2 != -1) {
            do {
                s--;
                d--;
                arg2 -= 1;
                *d = *s;
            } while (arg2 != -1);
        }
        return arg0;
    }
    arg2 -= 1;
    if (arg2 != -1) {
        do {
            *d = *arg1;
            arg1++;
            d++;
            arg2 -= 1;
        } while (arg2 != -1);
    }
    return arg0;
}
