#include "common.h"

/* identical to func_80023EC0 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006B9BC in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093A0C in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093390 in Virtual Pool 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BE6C in NASCAR 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsInitInodeCache in NASCAR 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsInitInodeCache in MK_MYTHOLOGIES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006E76C in Monaco Grand Prix (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FA7C in MISSION IMPOSSIBLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsInitInodeCache in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800206CC in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsInitInodeCache in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094270 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsInitInodeCache in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsInitInodeCache in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012E8C in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsInitInodeCache in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A552C in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000B21C in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80283C88 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800829C0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsInitInodeCache in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsInitInodeCache in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsInitInodeCache in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077F6C in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to pfsInitInodeCache in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074560 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B3C7C_code_800AE210 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C930 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C47C in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80012F2C in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in pfsInitInodeCache in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct {
	int		status;
	void	*queue;
	int		channel;
	u8		id[32];
	u8		label[32];
	int		version;
	int		dir_size;
	int		inode_table;
	int		minode_table;
	int		dir_table;
	int		inode_start_page;
	u8		banks;
	u8		activebank;
} OSPfs;

typedef union {
      struct
    {
          u8 bank;
          u8 page;
    } inode_t;
      u16 ipage;
} __OSInodeUnit;

typedef struct
{
      __OSInodeUnit inode_page[128];
} __OSInode;

typedef struct
{
      __OSInode inode;
      u8 bank;
      u8 map[(8  * 32 ) ];
} __OSInodeCache;

s32 __osPfsRWInode(OSPfs *pfs, __OSInode *inode, u8 flag, u8 bank);

/* Fills in the inode cache for the pack: clears the map, then for each bank reads its
   inode table and sets, in the map, one bit per bank that holds an inode pointing to
   a page in another bank. Returns 0, or the error from the read. */
/* Fills in the inode cache for the pack: clears the map, then for each bank reads its inode table and sets, in the map, one bit per bank that holds an inode pointing to a page in another bank. Returns 0, or the error from the read. */ s32 pfsInitInodeCache(OSPfs* pfs, __OSInodeCache* cache) {
    int i;
    int mapIndex;
    int firstEntry;
    u8 bank;
    __OSInodeUnit entry;
    __OSInode bankInode;
    s32 err;

    for (i = 0; i < (8 * 32); i++) {
        cache->map[i] = 0;
    }

    cache->bank = -1;
    for (bank = 0; bank < pfs->banks; bank++) {
        firstEntry = bank > 0 ? 1 : pfs->inode_start_page;

        err = __osPfsRWInode(pfs, &bankInode, 0, bank);

        if (err != 0 && err != 3) {
            return err;
        }

        for (i = firstEntry; i < ((s32) (sizeof(bankInode.inode_page) / sizeof(bankInode.inode_page[0]))); i++) {
            entry = bankInode.inode_page[i];

            if (entry.ipage >= pfs->inode_start_page && entry.inode_t.bank != bank) {

                mapIndex = ((entry.inode_t.page) / (128 / 32)) +
                    ((entry.inode_t.bank % 8) * 32);

                cache->map[mapIndex] |= 1 << (bank % 8);
            }
        }
    }
    return 0;
}
