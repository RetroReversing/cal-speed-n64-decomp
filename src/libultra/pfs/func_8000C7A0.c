#include "common.h"

extern s32 D_8001ACB0[];
extern u8 D_80021060[];
extern u8 __osContPifRam[];
extern u8 gContQueryPending;
extern u8 D_8001E628[];
void osRecvMesg(s32, s32, s32);
u8 func_80012A58(void *);
void pfsLock(void);
void pfsUnlock(void);
void __osSiRawStartDma(s32, void *);
void *memcpy(void *, const void *, u32);
/* Reads one 0x28-byte pak entry header through the SI queue into a local buffer, verifies its checksum, and returns its status bits (0 on success). req[1] is the reply queue, req[2] the entry index. */
u32 pfsReadEntryStatus(s32 *req)
{
  u8 entry[0x28];
  u8 *src = __osContPifRam;
  s32 i;
  u32 status;

  if (D_8001ACB0[req[2]] == 0)
    return 5;
  pfsLock();
  gContQueryPending = 3;
  __osSiRawStartDma(1, D_80021060 + (req[2] << 6));
  osRecvMesg(req[1], 0, 1);
  __osSiRawStartDma(0, src);
  osRecvMesg(req[1], 0, 1);
  if (req[2] != 0)
  {
    for (i = 0; i < req[2]; i++)
      src++;
  }
  memcpy(entry, src, 0x28);
  status = (entry[2] & 0xC0) >> 4;
  if (status == 0 && func_80012A58(D_8001E628) != entry[0x26])
    status = 4;
  pfsUnlock();
  return status;
}
