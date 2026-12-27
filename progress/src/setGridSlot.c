/* Sets slot c of row r to v. Any other slot already holding v is cleared first: only in the same row for ordinary ids, or in every row for 0x1xxxxxxx ids, so each id stays unique. Marks the grid dirty. */
void setGridSlot(SlotGrid *grid, s32 r, s32 c, s32 v) {
    s32 i, j;
    SlotRow *row = &grid->rows[r];

    if (row->slot[c] == v) {
        return;
    }
    if ((v & 0xF0000000) != 0x10000000) {
        for (i = 0; i < 9; i++) {
            if (row->slot[i] == v) {
                row->slot[i] = 0;
            }
        }
    } else {
        row = grid->rows;
        for (j = 0; j < 5; j++) {
            for (i = 0; i < 9; i++) {
                if (row->slot[i] == v) {
                    row->slot[i] = 0;
                }
            }
            row++;
        }
    }
    grid->rows[r].slot[c] = v;
    grid->dirty = 1;
}
