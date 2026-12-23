void *findAssetInBanks(void *, void *, s8, s8, s32);
extern u8 D_800D728C[], D_800D7298[], D_800D72A0[], D_800D72A8[], D_800D72B0[], D_800D72B8[], D_800D72C0[], D_800D72C8[];
extern u8 gBankCount;

#define GET_DST(tbl, a) (*(s32 **)((u8 *)findAssetInBanks((tbl), sp18, (a), (a), 1) + 0x14))
#define COPY_BLOCK(d, s) do { s32 *dd = (d); s32 *ss = (s); s32 *end = ss + 0x80; \
    do { dd[0] = ss[0]; dd[1] = ss[1]; dd[2] = ss[2]; dd[3] = ss[3]; ss += 4; dd += 4; } while (ss != end); } while (0)

void func_8008AF00(s8 arg0, s32 arg1, s32 arg2) {
    u8 sp18[4];
    s32 *src;
    u8 *tbl;

    tbl = D_800D7298;
    if (arg2 != 0) {
        tbl = D_800D728C;
    }
    src = *(s32 **)((u8 *)findAssetInBanks(tbl, sp18, 0, (s8)(gBankCount - 1), 1) + 0x14);
    COPY_BLOCK(GET_DST(D_800D72A0, arg0), src);
    COPY_BLOCK(GET_DST(D_800D72A8, arg0), src);
    if (arg1 != 0) {
        COPY_BLOCK(GET_DST(D_800D72B0, arg0), src);
        COPY_BLOCK(GET_DST(D_800D72B8, arg0), src);
        return;
    }
    COPY_BLOCK(GET_DST(D_800D72C0, arg0), src);
    COPY_BLOCK(GET_DST(D_800D72C8, arg0), src);
}
