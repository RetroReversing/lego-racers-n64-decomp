typedef struct { u8 w, h; u16 c[1]; } G;
static __inline__ u8 gw(G *g) { return g->w; } static __inline__ u8 gh(G *g) { return g->h; }
static __inline__ s32 sw(G *g) { return g->w; } static __inline__ s32 sh(G *g) { return g->h; }
/* Returns the cell at (col, row) of a piece grid, after rotating the grid by rotation quarter turns (0-3). */
u16 *getPieceCell(G *grid, s32 col, s32 row, s32 rotation) { s32 index; s32 width = gw(grid), height = gh(grid); if (rotation & 1) { if (rotation & 2) { index = (row + 1) * gh(grid) - 1; index -= col; } else index = (gw(grid) - row - 1) * gh(grid) + col; } else if (rotation & 2) { index = (width - col) * gh(grid) - 1; index -= row; } else index = col * height + row; return &grid->c[index]; }
