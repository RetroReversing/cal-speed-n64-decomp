void *findAssetInBanks(void *, void *, s8, s8, s32);
void *memcpy(void *, const void *, u32);
extern u8 D_800D728C[], D_800D7298[], D_800D72A0[], D_800D72A8[], D_800D72B0[], D_800D72B8[], D_800D72C0[], D_800D72C8[];
extern u8 gBankCount;

void func_8008AF00(s32 arg0, s32 arg1, s32 arg2) {
    s16 sp18;
    void *src;
    void *dst;

    if (arg2 != 0) {
        src = *(void **)((u8 *)findAssetInBanks(D_800D728C, &sp18, 0, gBankCount - 1, 1) + 0x14);
    } else {
        src = *(void **)((u8 *)findAssetInBanks(D_800D7298, &sp18, 0, gBankCount - 1, 1) + 0x14);
    }
    dst = *(void **)((u8 *)findAssetInBanks(D_800D72A0, &sp18, arg0, arg0, 1) + 0x14);
    memcpy(dst, src, 0x200);
    dst = *(void **)((u8 *)findAssetInBanks(D_800D72A8, &sp18, arg0, arg0, 1) + 0x14);
    memcpy(dst, src, 0x200);
    if (arg1 != 0) {
        dst = *(void **)((u8 *)findAssetInBanks(D_800D72B0, &sp18, arg0, arg0, 1) + 0x14);
        memcpy(dst, src, 0x200);
        dst = *(void **)((u8 *)findAssetInBanks(D_800D72B8, &sp18, arg0, arg0, 1) + 0x14);
        memcpy(dst, src, 0x200);
    } else {
        dst = *(void **)((u8 *)findAssetInBanks(D_800D72C0, &sp18, arg0, arg0, 1) + 0x14);
        memcpy(dst, src, 0x200);
        dst = *(void **)((u8 *)findAssetInBanks(D_800D72C8, &sp18, arg0, arg0, 1) + 0x14);
        memcpy(dst, src, 0x200);
    }
}
