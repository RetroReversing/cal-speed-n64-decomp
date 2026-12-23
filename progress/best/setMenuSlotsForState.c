extern s32 D_800B71A8;
extern s32 D_800DBDCC[], D_800DBDD8[], D_800DBDE4[], D_800DBDEC[], D_800DBDF4[], D_800DBDFC[], D_800DBE04[], D_800DBE0C[], D_800DBE14[], D_800DBE20[], D_800DBE28[], D_800DBE34[], D_800DBE40[], D_800DBE48[], D_800DBE54[], D_800DBE5C[], D_800DBE64[], D_800DBE6C[], D_800DBE74[], D_800DBE7C[], D_800DBE80[];
extern s32 D_801411A8;
extern s32 D_8014121C;
extern s32 D_80141290;
extern s32 D_80141304;
extern s32 D_80141378;
void setMenuSlotEntry(s32, s32, s32);
void func_800B6158(s32, void *, s32, s32);
void drawStackedRows(void);

void setMenuSlotsForState(s32 arg0) {
    if (D_800B71A8 == 0) {
        drawStackedRows();
        D_800B71A8 = 1;
    }
    switch (arg0) {
    case 0x0:
        if (D_801411A8 != 1) {
            if (D_801411A8 == 2) {
                func_800B6158(0, D_800DBDCC, 8, 0);
                setMenuSlotEntry(0, 5, 0);
            }
        } else {
            func_800B6158(0, D_800DBDCC, 8, 1);
            setMenuSlotEntry(0, 3, 0);
        }
        if (D_8014121C != 1) {
            if (D_8014121C == 2) {
                func_800B6158(1, D_800DBDD8, 8, 0);
                setMenuSlotEntry(1, 5, 6);
            }
        } else {
            func_800B6158(1, D_800DBDD8, 8, 1);
            setMenuSlotEntry(1, 3, 6);
        }
        if (D_80141290 != 1) {
            if (D_80141290 == 2) {
                func_800B6158(2, D_800DBDE4, 7, 0);
                setMenuSlotEntry(2, 5, 0xC);
            }
        } else {
            func_800B6158(2, D_800DBDE4, 7, 1);
            setMenuSlotEntry(2, 3, 0xC);
        }
        if (D_80141304 != 1) {
            if (D_80141304 == 2) {
                func_800B6158(3, D_800DBDEC, 7, 0);
                setMenuSlotEntry(3, 5, 0x12);
            }
        } else {
            func_800B6158(3, D_800DBDEC, 7, 1);
            setMenuSlotEntry(3, 3, 0x12);
        }
        if (D_80141378 == 2) {
            setMenuSlotEntry(4, 4, 0x18);
        }
        break;
    case 0x2:
        if (D_801411A8 != 1) {
            if (D_801411A8 == 2) {
                func_800B6158(0, D_800DBDF4, 4, 0);
                setMenuSlotEntry(0, 5, 0);
            }
        } else {
            func_800B6158(0, D_800DBDF4, 4, 1);
            setMenuSlotEntry(0, 3, 0);
        }
        if (D_8014121C != 1) {
            if (D_8014121C == 2) {
                func_800B6158(1, D_800DBDFC, 4, 0);
                setMenuSlotEntry(1, 5, 6);
            }
        } else {
            func_800B6158(1, D_800DBDFC, 4, 1);
            setMenuSlotEntry(1, 3, 6);
        }
        if (D_80141290 != 1) {
            if (D_80141290 == 2) {
                func_800B6158(2, D_800DBE04, 6, 0);
                setMenuSlotEntry(2, 5, 0xC);
            }
        } else {
            func_800B6158(2, D_800DBE04, 6, 1);
            setMenuSlotEntry(2, 3, 0xC);
        }
        if (D_80141304 != 1) {
            if (D_80141304 == 2) {
                func_800B6158(3, D_800DBE0C, 6, 0);
                setMenuSlotEntry(3, 5, 0x12);
            }
        } else {
            func_800B6158(3, D_800DBE0C, 6, 1);
            setMenuSlotEntry(3, 3, 0x12);
        }
        if (D_80141378 == 2) {
            setMenuSlotEntry(4, 4, 0x18);
        }
        break;
    case 0x4:
        if (D_801411A8 != 1) {
            if (D_801411A8 == 2) {
                func_800B6158(0, D_800DBE14, 8, 0);
                setMenuSlotEntry(0, 5, 0);
            }
        } else {
            func_800B6158(0, D_800DBE14, 8, 1);
            setMenuSlotEntry(0, 3, 0);
        }
        if (D_8014121C != 1) {
            if (D_8014121C == 2) {
                func_800B6158(1, D_800DBE20, 5, 0);
                setMenuSlotEntry(1, 5, 6);
            }
        } else {
            func_800B6158(1, D_800DBE20, 5, 1);
            setMenuSlotEntry(1, 3, 6);
        }
        if (D_80141290 == 2) {
            setMenuSlotEntry(2, 4, 0xC);
        }
        if (D_80141304 == 2) {
            setMenuSlotEntry(3, 4, 0x12);
        }
        if (D_80141378 == 2) {
            setMenuSlotEntry(4, 4, 0x18);
        }
        break;
    case 0xc:
        if (D_801411A8 != 1) {
            if (D_801411A8 == 2) {
                func_800B6158(0, D_800DBE5C, 5, 0);
                setMenuSlotEntry(0, 5, 0);
            }
        } else {
            func_800B6158(0, D_800DBE5C, 5, 1);
            setMenuSlotEntry(0, 3, 0);
        }
        if (D_8014121C != 1) {
            if (D_8014121C == 2) {
                func_800B6158(1, D_800DBE64, 5, 0);
                setMenuSlotEntry(1, 5, 6);
            }
        } else {
            func_800B6158(1, D_800DBE64, 5, 1);
            setMenuSlotEntry(1, 3, 6);
        }
        if (D_80141290 != 1) {
            if (D_80141290 == 2) {
                func_800B6158(2, D_800DBE6C, 5, 0);
                setMenuSlotEntry(2, 5, 0xC);
            }
        } else {
            func_800B6158(2, D_800DBE6C, 5, 1);
            setMenuSlotEntry(2, 3, 0xC);
        }
        if (D_80141304 != 1) {
            if (D_80141304 == 2) {
                func_800B6158(3, D_800DBE74, 5, 0);
                setMenuSlotEntry(3, 5, 0x12);
            }
        } else {
            func_800B6158(3, D_800DBE74, 5, 1);
            setMenuSlotEntry(3, 3, 0x12);
        }
        if (D_80141378 != 1) {
            if (D_80141378 == 2) {
                func_800B6158(4, D_800DBE7C, 3, 0);
                setMenuSlotEntry(4, 5, 0x18);
            }
        } else {
            func_800B6158(4, D_800DBE7C, 3, 1);
            setMenuSlotEntry(4, 3, 0x18);
        }
        break;
    case 0xd:
        if (D_801411A8 == 2) {
            setMenuSlotEntry(0, 4, 0);
        }
        if (D_8014121C == 2) {
            setMenuSlotEntry(1, 4, 6);
        }
        if (D_80141290 == 2) {
            setMenuSlotEntry(2, 4, 0xC);
        }
        if (D_80141304 != 1) {
            if (D_80141304 == 2) {
                func_800B6158(3, D_800DBDF4, 4, 0);
                setMenuSlotEntry(3, 5, 0x12);
            }
        } else {
            func_800B6158(3, D_800DBDF4, 4, 1);
            setMenuSlotEntry(3, 3, 0x12);
        }
        if (D_80141378 != 1) {
            if (D_80141378 == 2) {
                func_800B6158(4, D_800DBE80, 5, 0);
                setMenuSlotEntry(4, 5, 0x18);
            }
        } else {
            func_800B6158(4, D_800DBE80, 5, 1);
            setMenuSlotEntry(4, 3, 0x18);
        }
        break;
    case 0x3e6:
        if (D_801411A8 == 2) {
            setMenuSlotEntry(0, 4, 0);
        }
        if (D_8014121C == 2) {
            setMenuSlotEntry(1, 4, 6);
        }
        if (D_80141290 == 2) {
            setMenuSlotEntry(2, 4, 0xC);
        }
        if (D_80141304 == 2) {
            setMenuSlotEntry(3, 4, 0x12);
        }
        if (D_80141378 == 2) {
            setMenuSlotEntry(4, 4, 0x18);
        }
        break;
    case 0x3e7:
        if (D_801411A8 != 1) {
            if (D_801411A8 == 2) {
                func_800B6158(0, D_800DBE28, 8, 0);
                setMenuSlotEntry(0, 5, 0);
            }
        } else {
            func_800B6158(0, D_800DBE28, 8, 1);
            setMenuSlotEntry(0, 3, 0);
        }
        if (D_8014121C != 1) {
            if (D_8014121C == 2) {
                func_800B6158(1, D_800DBE34, 8, 0);
                setMenuSlotEntry(1, 5, 6);
            }
        } else {
            func_800B6158(1, D_800DBE34, 8, 1);
            setMenuSlotEntry(1, 3, 6);
        }
        if (D_80141290 == 2) {
            setMenuSlotEntry(2, 4, 0xC);
        }
        if (D_80141304 == 2) {
            setMenuSlotEntry(3, 4, 0x12);
        }
        if (D_80141378 == 2) {
            setMenuSlotEntry(4, 4, 0x18);
        }
        break;
    case 0x1:
        if (D_801411A8 != 1) {
            if (D_801411A8 == 2) {
                func_800B6158(0, D_800DBE40, 6, 0);
                setMenuSlotEntry(0, 5, 0);
            }
        } else {
            func_800B6158(0, D_800DBE40, 6, 1);
            setMenuSlotEntry(0, 3, 0);
        }
        if (D_8014121C != 1) {
            if (D_8014121C == 2) {
                func_800B6158(1, D_800DBE48, 8, 0);
                setMenuSlotEntry(1, 5, 6);
            }
        } else {
            func_800B6158(1, D_800DBE48, 8, 1);
            setMenuSlotEntry(1, 3, 6);
        }
        if (D_80141290 != 1) {
            if (D_80141290 == 2) {
                func_800B6158(2, D_800DBE54, 6, 0);
                setMenuSlotEntry(2, 5, 0xC);
            }
        } else {
            func_800B6158(2, D_800DBE54, 6, 1);
            setMenuSlotEntry(2, 3, 0xC);
        }
        if (D_80141304 == 2) {
            setMenuSlotEntry(3, 4, 0x12);
        }
        if (D_80141378 == 2) {
            setMenuSlotEntry(4, 4, 0x18);
        }
        break;
    default:
        break;
    }
}
