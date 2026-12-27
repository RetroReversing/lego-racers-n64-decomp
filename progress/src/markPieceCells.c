typedef struct { s32 a[3]; s32 xc; u16 x10; } T;
typedef struct { s32 idx, x4; u8 x8; } C;
typedef struct { s32 x0, x4; C *x8; } G;
extern u8 *getPieceCell(s32, s32, s32, s32);
extern s32 getPieceHeight(T *), getPieceWidth(T *);
extern void promoteCellFlag(s32, s32, s32);
#define CL(n) ((C *)((n) * sizeof(C) + (u32)g->x8))
#define DIM if (fl & 1) { d[0] = getPieceHeight(t); d[1] = getPieceWidth(t); } else { d[0] = getPieceWidth(t); d[1] = getPieceHeight(t); }
static __inline__ s32 chk(C *c, s32 p) { s32 r = 0; if (c->x8 && !(p & 0x80)) { s32 v = p & 0x40; r = v == 0; } return r; }

/* Visits each cell under a piece's footprint at (a, b) and marks the ones the piece covers at height limit k. */
void markPieceCells(G *g, s32 z, T *t, s32 a, s32 b, s32 fl, s32 k)
{
    s32 d[2];
    s32 i, j;
    s32 baseHeight = 0;

    DIM
    if (k < 0) {
        for (i = 0; i < d[0]; i++) {
            for (j = 0; j < d[1]; j++) {
                promoteCellFlag(z, a + i, b + j);
            }
        }
        return;
    }
    i = 0;
    while (1) {
        if (i >= d[0]) {
            break;
        }
        j = 0;
        while (1) {
            s32 cellHeight, p0, p1, cellIndex;
            u8 *sample;

            if (j >= d[1]) {
                break;
            }
            cellIndex = (a + i) * g->x4 + (b + j);
            cellHeight = CL(cellIndex)->x4 + baseHeight;
            sample = getPieceCell(t->xc, i, j, fl);
            p1 = sample[1];
            p0 = sample[0];
            {
                s32 limit = p1 & 0x3F;

                if ((p0 & 0x3F) < limit) {
                    limit = 0;
                }
                limit += k;
                if (((p0 | p1) & 0x3F) && (limit < cellHeight || (cellHeight == limit && chk(CL(cellIndex), p1)))) {
                    promoteCellFlag(z, a + i, b + j);
                }
            }
            j++;
        }
        i++;
    }
}
