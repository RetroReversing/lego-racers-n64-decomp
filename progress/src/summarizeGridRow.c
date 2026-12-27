typedef struct { u8 kind; u8 flagA; u8 flagB; void *cells[9]; } GridSummary;
void *getGridEntry(char *, s32, s32, s32);
/* Summarizes one grid row: copies its three header bytes from the row record, then fills the nine cells with their grid entries. */
void summarizeGridRow(char *grid, s32 unused, s32 row, GridSummary *out) {
    s32 col;
    char *rec;
    char *cell;
    rec = grid + row * 0x28;
    out->kind = (u8)rec[0x370];
    col = 0;
    out->flagB = (u8)rec[0x372];
    out->flagA = (u8)rec[0x371];
    cell = (char *)out;
__repair_rows: {
        *(void **)(cell + 4) = getGridEntry(grid, unused, row, col);
        col += 1;
        cell += 4;
    }
    if (col < 9) goto __repair_rows;
}
