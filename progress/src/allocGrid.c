extern s32 gOverlayValue;
extern void func_800DE670(void *);
extern void pushMemRegion(s32);
extern void *allocMemBlock(s32);
extern void popMemRegion(void);
extern void func_800DE730(void *);
/* Sets up a rowCount x columnCount grid of 12-byte cells, allocating the cell array in the saved memory region. Returns 1 on success, 0 if the allocation failed. */ s32 allocGrid(s32 *grid, s32 rowCount, s32 columnCount) {
    func_800DE670(grid);
    {
        s32 savedRegion = gOverlayValue;
        grid[0] = rowCount;
        grid[1] = columnCount;
        pushMemRegion(savedRegion);
    }
    grid[2] = (s32)allocMemBlock(rowCount * columnCount * 12);
    popMemRegion();
    if (grid[2] == 0) {
        return 0;
    }
    func_800DE730(grid);
    return 1;
}
