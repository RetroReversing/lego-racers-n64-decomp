typedef struct { s32 x0; s32 anchorX, anchorY; void *piece; s32 boardX, boardY; s32 cellX, cellY; s32 pieceW, pieceH; s32 rot, anchor; } S;
s32 getPieceWidth(void *); s32 getPieceHeight(void *); void computePieceOrigin(S *); void updateLayoutMode(S *);
/* Places a piece on the 10x6 board: centred on first placement, otherwise moved to its anchor and rotation, then computes its origin. */
void placeBoardPiece(S *s, void *piece, s32 boardX, s32 boardY) {
    s->pieceW = getPieceWidth(piece); s->pieceH = getPieceHeight(piece); s->boardX = boardX; s->boardY = boardY;
    if (!s->piece) { s->rot = s->anchor = 0; s->cellX = (10 - s->pieceW) >> 1; s->cellY = (6 - s->pieceH) >> 1; if (s->cellX < 0 || s->cellY < 0) { s->rot = 1; s->cellX = (10 - s->pieceH) >> 1; s->cellY = (6 - s->pieceW) >> 1; } }
    else {
        if (s->rot & 1) { if (s->pieceW >= 7 || s->pieceH >= 11) s->rot++; } else { if (s->pieceW >= 11 || s->pieceH >= 7) s->rot++; }
        s->rot &= 3;
        if (s->rot & 1) {
            switch (s->anchor) { case 0: s->cellX = s->anchorX; s->cellY = s->anchorY; break; case 1: s->cellX = s->anchorX; s->cellY = s->anchorY - s->pieceW; break; case 2: s->cellX = s->anchorX - s->pieceH; s->cellY = s->anchorY; break; case 3: s->cellX = s->anchorX - s->pieceH; s->cellY = s->anchorY - s->pieceW; break; }
            if (s->cellX + s->pieceH >= 11) s->cellX = 10 - s->pieceH; if (s->cellY + s->pieceW >= 7) s->cellY = 6 - s->pieceW;
        } else {
            switch (s->anchor) { case 0: s->cellX = s->anchorX; s->cellY = s->anchorY; break; case 1: s->cellX = s->anchorX; s->cellY = s->anchorY - s->pieceH; break; case 2: s->cellX = s->anchorX - s->pieceW; s->cellY = s->anchorY; break; case 3: s->cellX = s->anchorX - s->pieceW; s->cellY = s->anchorY - s->pieceH; break; }
            if (s->cellX + s->pieceW >= 11) s->cellX = 10 - s->pieceW; if (s->cellY + s->pieceH >= 7) s->cellY = 6 - s->pieceH;
        }
    }
    if (s->cellX < 0) s->cellX = 0; if (s->cellY < 0) s->cellY = 0; s->piece = piece; computePieceOrigin(s); updateLayoutMode(s);
}
