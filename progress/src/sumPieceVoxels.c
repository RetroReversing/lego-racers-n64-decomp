typedef struct PieceObj { s32 unk00[3]; void *cells; } PieceObj;
u8 *getPieceCell(void *cells, s32 x, s32 y, s32 rot);
s32 getPieceWidth(PieceObj *piece);
s32 getPieceHeight(PieceObj *piece);

/* Sums a piece's occupied cells for its centroid: returns the voxel count and adds the x, y and z sums
 * (offset by dx, dy, dz) into sx, sy and sz. Each cell's two bytes hold its [lo, hi) height range. */
s32 sumPieceVoxels(PieceObj *piece, s32 dx, s32 dy, s32 dz, s32 rot, s32 *sx, s32 *sy, s32 *sz) {
    s32 count = 0, x, y;
    s32 extent[2];
    rot &= 3;
    *sz = 0;
    *sy = 0;
    *sx = 0;
    if (rot & 1) {
        extent[0] = getPieceHeight(piece);
        extent[1] = getPieceWidth(piece);
    } else {
        extent[0] = getPieceWidth(piece);
        extent[1] = getPieceHeight(piece);
    }
    y = 0;
    while (1) {
        if (y >= extent[1]) break;
        x = 0;
        while (1) {
            if (x >= extent[0]) break;
            {
                u8 *cell = getPieceCell(piece->cells, x, y, rot);
                s32 lo = cell[1] & 0x3F, hi = cell[0] & 0x3F, span;
                if (lo > hi) lo = 0;
                span = hi - lo;
                count += span;
                *sx += span * (x + dx);
                *sy += span * (y + dy);
                for (span = lo; span < hi; span++) *sz += span + dz;
            }
            x++;
        }
        y++;
    }
    return count;
}
