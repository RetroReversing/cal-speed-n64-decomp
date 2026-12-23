#include "common.h"

typedef struct {
    u32 base;
    s32 len;
    u8 type;
    u8 flags;
    u16 pad;
    u32 loop;
    u32 book;
} WaveTable;

/* Relocates a wave table entry once (flags marks it patched): adds wave to base, and bank to book and loop. */
void _bnkfPatchWaveTable(WaveTable *table, u32 bank, u32 wave) {
    if (!table->flags) {
        table->flags = 1;
        table->base += wave;
        if (table->type == 0) {
            table->book += bank;
            if (table->loop) {
                table->loop += bank;
            }
        } else if (table->type == 1) {
            if (table->loop) {
                table->loop += bank;
            }
        }
    }
}
