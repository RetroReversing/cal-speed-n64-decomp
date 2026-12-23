void buildChannelCurveTable();
void setSlotRecordWord();
s32 func_8000E0FC();
void *findNumberedAsset();
extern s32 gColorLookupTable;
extern char gSlotRecords[];
extern char D_800EAE0C[];
extern char gLoadBlocks[];
extern char gRacerPaletteTable[];
extern s16 playerCount;
extern s32 gRandomRacerIds;
extern char gSoundBankBlock[];
extern char gTintPalette[];
extern s16 gDisplayMode;
extern s32 gPlayMode;

void func_800BAFE8(s16 arg0, s32 arg1, s32 arg2) {
    s32 sp10[6];
    s32 sp28[128];
    s32 sp228[8];
    char *var_a2_2;
    char *var_t0;
    char *var_s1;
    s32 temp_v1_2;
    s32 var_a3_2;
    s32 var_s0;
    s32 var_v0;
    s32 var_v1;
    u16 var_a1;
    u16 var_a2;
    void *temp_a0;
    void *temp_v1;
    char *var_a3;

    var_t0 = (char *)sp28;
    var_a3 = gSoundBankBlock;
    do {
        *(s32 *)(var_t0 + 0) = *(s32 *)(var_a3 + 0);
        *(s32 *)(var_t0 + 4) = *(s32 *)(var_a3 + 4);
        *(s32 *)(var_t0 + 8) = *(s32 *)(var_a3 + 8);
        *(s32 *)(var_t0 + 0xC) = *(s32 *)(var_a3 + 0xC);
        var_a3 += 0x10;
        var_t0 += 0x10;
    } while (var_a3 != (gSoundBankBlock + 0x200));
    var_v0 = arg1 & 0xFF;
    if (gRandomRacerIds == 1) {
        if ((gPlayMode == 2) || (arg0 == 0) || ((arg0 == gRandomRacerIds) && (playerCount >= 2))) {
            var_v0 = arg1 & 0xFF;
            goto block_12;
        }
        temp_a0 = (void *)(gColorLookupTable + ((arg0 * 0x18) + (gDisplayMode * 0xC0)));
        var_a1 = *(u16 *)((char *)temp_a0 + 0x48);
        var_a2 = *(u16 *)((char *)temp_a0 + 0x4A);
    } else {
block_12:
        var_a1 = (u16) *(s32 *)((var_v0 * 4) + gTintPalette);
        var_a2 = (u16) *(s32 *)(((arg2 & 0xFF) * 4) + gTintPalette);
    }
    buildChannelCurveTable(sp28, (s32) var_a1, (s32) var_a2);
    var_s0 = 0;
    var_s1 = (char *)(arg0 * 0x3C) + (s32)D_800EAE0C;
    do {
        temp_v1 = findNumberedAsset(arg0, var_s0, sp10, sp228);
        var_s0 += 1;
        if ((temp_v1 != NULL) && (gPlayMode == 2)) {
            func_8000E0FC(*(s32 *)((char *)temp_v1 + 0x18), *(s32 *)var_s1, *(u16 *)((char *)temp_v1 + 0x10) * *(u16 *)((char *)temp_v1 + 0x12));
        }
        var_s1 += 4;
    } while (var_s0 < 8);
    var_a3_2 = *(s32 *)(gRacerPaletteTable + (arg0 * 0x18));
    var_a2_2 = (char *)sp28;
    do {
        *(s32 *)(var_a3_2 + 0) = *(s32 *)(var_a2_2 + 0);
        *(s32 *)(var_a3_2 + 4) = *(s32 *)(var_a2_2 + 4);
        *(s32 *)(var_a3_2 + 8) = *(s32 *)(var_a2_2 + 8);
        *(s32 *)(var_a3_2 + 0xC) = *(s32 *)(var_a2_2 + 0xC);
        var_a2_2 += 0x10;
        var_a3_2 += 0x10;
    } while (var_a2_2 != (char *)sp228);
    var_v1 = arg0 << 0x10;
    temp_v1_2 = var_v1 >> 0x10;
    setSlotRecordWord(*(gSlotRecords + (temp_v1_2 * 0xE8)), (s32) ((temp_v1_2 * 0x18) + gLoadBlocks));
}
