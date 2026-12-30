typedef struct { char pad[0x16]; u16 bpp; } BitmapInfo;
typedef struct { char pad[0x18]; u32 rows; } PixelBlock;
extern BitmapInfo *gFontDrawSurface;
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
/* Returns 1 if each row of the block matches the expected pixel values. Rows are stride bytes apart. For 4bpp data, odd selects the low nibble. Other depths compare whole bytes. */
s32 pixelRowMatches(PixelBlock *blk, u32 *expected, u8 *row, s32 stride, s32 odd) {
    u32 i, j, n, shift;
    u16 bpp = gFontDrawSurface->bpp;
    if (bpp == 4) {
        if (odd) {
            for (i = 0; i < blk->rows; i++) {
                if ((*row & 0xf) != *expected) return 0;
                row += stride;
                expected++;
            }
        } else {
            for (i = 0; i < blk->rows; i++) {
                if ((*row >> 4) != *expected) return 0;
                row += stride;
                expected++;
            }
        }
        return 1;
    }
    n = bpp >> 3;
    for (i = 0; i < blk->rows; i++) {
        shift = 0;
        for (j = 0; j < n; j++) {
            if (row[j] != ((*expected >> shift) & 0xff)) return 0;
            shift += 8;
        }
        row += stride;
        expected++;
    }
    return 1;
}
