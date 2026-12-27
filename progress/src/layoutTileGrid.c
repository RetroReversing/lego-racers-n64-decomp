static __inline__ u32 minU32(u32 a, u32 b) { if (b < a) return b; return a; }

/* Chooses column widths and row heights for a tile grid from its size source, then fills per-cell flags. */
void layoutTileGrid(TileGrid *grid) {
    u32 minW, minH, maxH, fixedSize, pow2Tiles, usedW, maxW, tileSize, col, row, cellW, cellH, usedH;
    TileGridStyle *style;
    {
        TileSizeSource *src = grid->sizeSource;
        fixedSize = VCALL(src, v, 66));
    }
    {
        TileSizeSource *src = grid->sizeSource;
        pow2Tiles = VCALL(src, v, 67));
    }
    if (pow2Tiles != 0 && fixedSize != 0) {
        layoutPackedGrid(grid);
        return;
    }
    style = &grid->style;
    {
        TileSizeSource *src = grid->sizeSource;
        minW = VCALL(src, v, 62), style->queryArg);
    }
    {
        TileSizeSource *src = grid->sizeSource;
        maxW = VCALL(src, v, 63), style->queryArg);
    }
    {
        TileSizeSource *src = grid->sizeSource;
        minH = VCALL(src, v, 64), style->queryArg);
    }
    {
        TileSizeSource *src = grid->sizeSource;
        maxH = VCALL(src, v, 65), style->queryArg);
    }
    tileSize = 0;
    if (pow2Tiles == 0) {
        if (fixedSize != 0) {
            grid->colCount = (grid->width - 1) / maxW + 1;
            grid->rowCount = (grid->height - 1) / maxH + 1;
        } else {
            if (maxH < maxW) tileSize = maxH;
            else tileSize = maxW;
            grid->colCount = (grid->width - 1) / tileSize + 1;
            grid->rowCount = (grid->height - 1) / tileSize + 1;
        }
    } else if (fixedSize == 0) {
        tileSize = minU32(grid->width, grid->height);
        tileSize = nextPow2Size(grid, tileSize);
        if (tileSize < minH) tileSize = minH;
        if (maxW < tileSize) tileSize = maxW;
        grid->colCount = (grid->width - 1) / tileSize + 1;
        grid->rowCount = (grid->height - 1) / tileSize + 1;
    }
    usedW = 0;
    VCALL(grid, v, 1));
    VCALL(grid, v, 2));
    VCALL(grid, v, 3));
    for (col = 0; ({ s32 z = col < grid->colCount; z; }); col++) {
        if (pow2Tiles != 0 && fixedSize != 0) cellW = pickChunkSize(grid, minW, maxW, grid->width - usedW);
        else if (fixedSize == 0) cellW = tileSize;
        else if (col == grid->colCount - 1) cellW = grid->width - col * maxW;
        else cellW = maxW;
        if (cellW < minW) cellW = minW;
        usedH = 0;
        for (row = 0; row < grid->rowCount; row++) {
            if (pow2Tiles != 0 && fixedSize != 0) cellH = pickChunkSize(grid, minW, maxW, grid->height - usedH);
            else if (fixedSize == 0) cellH = tileSize;
            else if (row == grid->rowCount - 1) cellH = grid->height - row * maxH;
            else cellH = maxH;
            if (cellH < minH) cellH = minH;
            if (pow2Tiles != 0) {
                cellW = nextPow2Size(grid, cellW);
                cellH = nextPow2Size(grid, cellH);
            }
            if (fixedSize == 0 && cellW != cellH) {
                if (cellH < cellW) cellH = cellW;
                else cellW = cellH;
            }
            if (row == 0) grid->colWidths[col] = cellW;
            if (col == 0) grid->rowHeights[row] = cellH;
            usedH += cellH;
        }
        usedW += cellW;
    }
    layoutCellFlags(grid);
    grid->flags |= 0x281;
}
