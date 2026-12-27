typedef struct CellVtableEntry { s16 thisAdjust; s16 index; void (*fn)(void *, ...); } CellVtableEntry;
typedef struct GridCell { u8 pad0[0x2c]; CellVtableEntry *vtable; u8 pad1[0x1c]; } GridCell;
typedef struct CellGrid { s32 *rowKeys; s32 *colKeys; u8 pad0[0x18]; s32 extra20; u8 pad1[8]; s32 width; u8 pad2[0x20]; GridCell *cells; } CellGrid;
typedef struct KeyPair { s32 a, b; } KeyPair;
static __inline__ GridCell *cellAt(CellGrid *grid, s32 row, s32 col) { return &grid->cells[row * grid->width + col]; }
static __inline__ GridCell *cellAtIndex(CellGrid *grid, s32 n) { return &grid->cells[n]; }
static __inline__ s32 cellIndex(CellGrid *grid, s32 row, s32 col) { return row * grid->width + col; }
static __inline__ s32 rowKeyAt(CellGrid *grid, s32 row) { return grid->rowKeys[row]; }
static __inline__ s32 colKeyAt(CellGrid *grid, s32 col) { return grid->colKeys[col]; }

/* Calls virtual slot 14 of the grid cell at (row, col), passing the cell's row and column keys and arg. */
void cellGridCallSlot14(CellGrid *grid, s32 row, s32 col, s32 arg) {
    KeyPair key;
    s32 rowKey = grid->rowKeys[row], colKey = grid->colKeys[col];
    GridCell *cell = (GridCell *)((row * grid->width + col) * sizeof(GridCell) + (u32)grid->cells);
    cell->vtable[14].fn((u8 *)cell + cell->vtable[14].thisAdjust, grid->extra20, arg, key.a = rowKey, key.b = colKey);
}
