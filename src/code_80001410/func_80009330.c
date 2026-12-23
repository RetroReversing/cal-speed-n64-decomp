#include "common.h"

/* adapted from similar verified C in ai_dma_start in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Audio DMA registers (AI) and the "buffer flip" flag shared with the audio code. */
#define AI_DRAM_ADDR (*(vs32 *)0xA4500000)
#define AI_LEN       (*(vs32 *)0xA4500004)

extern u8 aiBufferFlip;
extern s32 osVirtualToPhysical(s32);
extern s32 aiDmaIsFull(void);

/* Starts an audio DMA from virtual address vaddr for len bytes. Alternates between two
 * halves of the buffer (0x2000 apart) so the DMA does not overlap the previous one.
 * Returns 0 if the transfer started, -1 if the AI FIFO is full. */
/* Starts an audio DMA of byteCount bytes from virtAddr, alternating between two halves of the buffer; returns 0 if started, -1 if the AI FIFO is full. */ s32 aiDmaStart(s32 virtAddr, s32 byteCount)
{
  s32 dmaAddr = virtAddr;
  s32 physAddr;
  if (aiBufferFlip != 0)
  {
    dmaAddr -= 0x2000;
  }
  if (((virtAddr + byteCount) & 0x1FFF) == 0)
  {
    aiBufferFlip = 1; }
  else
  {
    aiBufferFlip = 0;
  }
  if (aiDmaIsFull() == 0)
  {
    physAddr = osVirtualToPhysical(dmaAddr);
    AI_DRAM_ADDR = physAddr;
    physAddr = 0;
    AI_LEN = byteCount;
    return physAddr;
  }
  return -1;
}
