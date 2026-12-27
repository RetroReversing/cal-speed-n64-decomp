#include "common.h"

void _bnkfPatchInst(s32, s32, s32);
/* Relocates the offsets in a bank file by adding offset to each stored pointer, and calls _bnkfPatchInst on each non-null entry. Runs once, guarded by the patched flag at +2. */
void _bnkfPatchBank(void *bank, s32 offset, s32 base)
{
  s32 temp_a0;
  s32 temp_a0_3;
  s32 var_s1;
  volatile long long pad;
  s32 *var_s0;
  if ((*(((u8 *) bank) + 2)) == 0)
  {
do { temp_a0 = *((s32 *) (((u8 *) bank) + 8)); *(((u8 *) bank) + 2) = 1; if (temp_a0 != 0) { temp_a0 += offset; *((s32 *) (((u8 *) bank) + 8)) = temp_a0; _bnkfPatchInst(temp_a0, offset, base); } var_s1 = 0; } while (0);
    if ((*((s16 *) bank)) > 0)
    {
      do
      {
        var_s0 = bank;
        __repair_rows:
        {
          temp_a0_3 = var_s0[3] + offset; var_s0[3] = temp_a0_3;
          if (temp_a0_3 != 0)
          {
            _bnkfPatchInst(temp_a0_3, offset, base);
          }
          var_s1 += 1; var_s0 += 1;
        }

        if (var_s1 < (*((s16 *) bank)))
        {
          goto __repair_rows;
        }
      }
      while (0);
    }
  }
}
