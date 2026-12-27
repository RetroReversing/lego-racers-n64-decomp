typedef struct { s32 idx, b, c; } E12;
typedef struct { s32 a, val, c, d, e, f, g; } E28;
/* Returns the value stored for the grid cell at (row, col), or 0 if that cell has no entry. */ s32 getGridCellValue(u8 *grid, s32 row, s32 col) {
    s32 idx = (*(E12 **)(grid + 8))[row * *(s32 *)(grid + 4) + col].idx;
    if (idx == -1) {
        return 0;
    }
    return (*(E28 **)(*(u8 **)(grid + 0xC) + 0xC))[idx].val;
}
