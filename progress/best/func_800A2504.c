f32 sqrtf(f32);
s16 getNextTrackSegment(s16);
s32 getNextSegmentIndex(s16, s32);
extern char gTrackPathHeaders[];
extern char gTrackPaths[];
extern s16 gTrackData;
extern s16 gTrackMarkerSegment;
extern s16 gSlotIndex;
extern u16 D_8016A162;
extern char D_8016A164[];

void func_800A2504(void) {
    f32 sp10[3];
    u8 sp27;
    char *sp3C;
    char *base;
    s32 fp, s4, s6, s7, s0, s1, s3, s5, idx;
    s16 s2;
    f32 fs0, dx, dy, dz, len;

    sp3C = (char *)&gSlotIndex + 0x2A;
    for (fp = 0; fp < 4; fp++) {
        s4 = fp * 8;
        base = sp3C;
        for (s6 = 0; s6 < 2; s6++) {
            s7 = s6 * 2;
            sp27 = (gSlotIndex == 0) | (s6 != 0);
            s2 = (s6 == 0) ? gSlotIndex : gTrackMarkerSegment;
            for (;;) {
                s5 = getNextTrackSegment(s2);
                if (s5 < s2) {
                    s3 = *(u16 *)(gTrackPathHeaders + s4) - 1;
                } else {
                    s3 = *(s16 *)(base + s5 * 0x50) - 1;
                }
                s1 = *(s16 *)(base + s2 * 0x50);
                fs0 = 0.0f;
                while (s1 < s3) {
                    s0 = s1 * 8;
                    dx = (f32)(*(s16 *)(*(char **)(gTrackPaths + s4) + s0 + 8) - *(s16 *)(*(char **)(gTrackPaths + s4) + s0 + 0));
                    sp10[0] = dx;
                    dy = (f32)(*(s16 *)(*(char **)(gTrackPaths + s4) + s0 + 10) - *(s16 *)(*(char **)(gTrackPaths + s4) + s0 + 2));
                    sp10[1] = dy;
                    dz = (f32)(*(s16 *)(*(char **)(gTrackPaths + s4) + s0 + 12) - *(s16 *)(*(char **)(gTrackPaths + s4) + s0 + 4));
                    len = sqrtf(dx * dx + dy * dy + dz * dz);
                    sp10[2] = dz;
                    fs0 += len / ((f32)*(u8 *)(*(char **)(gTrackPaths + s4) + s0 + 6) * 1.4666667f);
                    s1++;
                }
                s0 = s1 * 8;
                idx = (s16)getNextSegmentIndex((s16)s1, fp) * 8;
                sp10[0] = (f32)(*(s16 *)(*(char **)(gTrackPaths + s4) + idx) - *(s16 *)(*(char **)(gTrackPaths + s4) + s0));
                idx = (s16)getNextSegmentIndex((s16)s1, fp) * 8;
                sp10[1] = (f32)(*(s16 *)(*(char **)(gTrackPaths + s4) + idx + 2) - *(s16 *)(*(char **)(gTrackPaths + s4) + s0 + 2));
                idx = (s16)getNextSegmentIndex((s16)s1, fp) * 8;
                dz = (f32)(*(s16 *)(*(char **)(gTrackPaths + s4) + idx + 4) - *(s16 *)(*(char **)(gTrackPaths + s4) + s0 + 4));
                len = sqrtf(sp10[0] * sp10[0] + sp10[1] * sp10[1] + dz * dz);
                sp10[2] = dz;
                fs0 += len / ((f32)*(u8 *)(*(char **)(gTrackPaths + s4) + s0 + 6) * 1.4666667f);
                if (fp == 0 || fs0 < (f32)*(s16 *)((char *)&D_8016A162 + s2 * 0x50 + s7)) {
                    *(s16 *)((char *)&D_8016A162 + s2 * 0x50 + s7) = (s16)fs0;
                }
                s2 = s5;
                if (s2 != gTrackMarkerSegment) {
                    continue;
                }
                if (sp27) {
                    break;
                }
                sp27 = 1;
            }
        }
        sp3C += 2;
    }
    fs0 = 0.0f;
    gTrackData = D_8016A162 + 10;
    s2 = gTrackMarkerSegment;
    do {
        fs0 += (f32)*(s16 *)(D_8016A164 + s2 * 0x50);
        s2 = getNextTrackSegment(s2);
    } while (s2 != gTrackMarkerSegment);
    *(s16 *)(D_8016A164 + gTrackMarkerSegment * 0x50) = (s16)((f32)*(s16 *)(D_8016A164 + gTrackMarkerSegment * 0x50) + fs0 / 30.0f);
}
