#include "common.h"

extern s32 D_8001ACB0[];
extern u8 D_8001FBA0[];
extern u8 __osContPifRam[];
extern u8 gContQueryPending;
extern u8 D_8001FCA0[];
void osRecvMesg(s32, s32, s32);
u8 func_80012A58(void *);
void pfsLock(void);
void pfsUnlock(void);
void __osSiRawStartDma(s32, void *);
void *memcpy(void *, const void *, u32);
/* Reads the 0x28-byte header of a controller pak page over SI DMA and returns its state: 0 ok, 4 if the header checksum fails, 5 if the bank is absent. Holds the pfs lock while it reads. */
/* Reads the 0x28-byte header of a controller pak page over SI DMA and returns its state: 0 ok, 4 if the header checksum fails, 5 if the bank is absent. args[1] is the reply queue, args[2] the bank index. */ u32 pfsReadPageState(s32 *args)
{
  u8 header[0x28];
  u8 *p = __osContPifRam;
  s32 i;
  u32 state;

  if (D_8001ACB0[args[2]] == 0)
    return 5;
  pfsLock();
  gContQueryPending = 3;
  __osSiRawStartDma(1, D_8001FBA0 + (args[2] << 6));
  osRecvMesg(args[1], 0, 1);
  __osSiRawStartDma(0, p);
  osRecvMesg(args[1], 0, 1);
  if (args[2] != 0)
  {
    for (i = 0; i < args[2]; i++)
      p++;
  }
  memcpy(header, p, 0x28);
  state = (header[2] & 0xC0) >> 4;
  if (state == 0 && func_80012A58(D_8001FCA0) != header[0x26])
    state = 4;
  pfsUnlock();
  return state;
}
