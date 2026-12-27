typedef struct { s32 a[3]; s32 xc; u16 x10; } T;
typedef struct { s32 idx, x4; u8 x8; } C;
typedef struct { s32 x0, x4; C *x8; } G;
extern u8 *getPieceCell(s32, s32, s32, s32);
extern s32 getPieceHeight(T *), getPieceWidth(T *);
#define CL(n) ((C *)((n) * sizeof(C) + (u32)g->x8))
#define DIM if (fl & 1) { d[0] = getPieceHeight(t); d[1] = getPieceWidth(t); } else { d[0] = getPieceWidth(t); d[1] = getPieceHeight(t); }

/* Returns the highest surface offset the piece needs over its footprint at (a, b), or a negative error code if it does not fit the board. */
s32 getPieceFitHeight(G *g, T *t, s32 a, s32 b, s32 fl, s32 m)
{
    s32 d[2];
    s32 maxOffset = -1;
    s32 i, j;

    if (a < 0 || b < 0) {
        return -2;
    }
    DIM
    if (g->x0 < a + d[0]) {
        return -3;
    }
    if (g->x4 < b + d[1]) {
        return -4;
    }
    i = 0;
    while (1) {
        if (i >= d[0]) {
            break;
        }
        j = 0;
        while (1) {
            s32 offset, lo;
            u8 *sample;
            C *cell;

            if (j >= d[1]) {
                break;
            }
            cell = CL((a + i) * g->x4 + (b + j));
            if (cell->x8) {
                offset = cell->x4;
                sample = getPieceCell(t->xc, i, j, fl);
                if (sample[1] & 0x80) {
                    lo = sample[1] & 0x3F;
                    if ((sample[0] & 0x3F) < lo) {
                        lo = 0;
                    }
                    offset -= lo;
                    if (maxOffset < offset) {
                        maxOffset = offset;
                    }
                }
            } else if (m && cell->x4 == 0) {
                sample = getPieceCell(t->xc, i, j, fl);
                lo = sample[1] & 0x3F;
                if ((sample[0] & 0x3F) < lo) {
                    lo = 0;
                }
                offset = -lo;
                if (maxOffset < offset) {
                    maxOffset = offset;
                }
            }
            j++;
        }
        i++;
    }
    return maxOffset;
}
