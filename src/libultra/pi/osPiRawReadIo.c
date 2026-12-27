#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u32 osRomBase;
extern char D_8001BE64[];
extern char D_8001BE68[];
s32 alDebugAssert(void *, void *, s32);

/* Reads one 32-bit word at romOffset from cartridge ROM (based at osRomBase) through the
 * uncached window into *dst, after the PI status register shows idle. Asserts when dst is
 * NULL. Always returns 0. */
s32 osPiRawReadIo(s32 romOffset, s32 *dst)
{
  s32 *dstWord;
  s32 romAddr;
  romAddr = romOffset;
  dstWord = dst;
  if (dstWord == NULL)
  {
    alDebugAssert(D_8001BE64, D_8001BE68, 0x3D);
  }
  while ((*((vu32 *) 0xA4600010)) & 3)
  {
  }

#ifdef PORT
  *dstWord = *((s32 *) (uintptr_t) (((*((u32 *) &osRomBase)) | romAddr) | 0xA0000000));
#else
  *dstWord = *((s32 *) (((*((u32 *) &osRomBase)) | romAddr) | 0xA0000000));
#endif
  do { } while (0);
  return 0;
}
