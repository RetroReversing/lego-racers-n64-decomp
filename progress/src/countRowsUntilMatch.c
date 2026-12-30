typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef struct { char pad[0x16]; u16 bpp; char pad2[0xe]; u16 count; } BitmapInfo;
extern BitmapInfo *gFontDrawSurface;
s32 pixelRowMatches(void *, s32, u8 *, s32, s32);
/* Steps down the block from row start, one row at a time, and returns how many rows came before the first row that matches expected. Returns the rest of the count if none match. */
s32 countRowsUntilMatch(void *block, s32 expected, u8 *base, s32 stride, u32 start) {
    u32 step = gFontDrawSurface->bpp >> 2;
    u32 i = start;
    u32 nibble = start * step;
    u32 offset = nibble >> 1;
    { u32 r = (u32)base + offset; offset = r; }
    while (i < gFontDrawSurface->count) {
        if (pixelRowMatches(block, expected, (u8 *)offset, stride, nibble & 1)) break;
        nibble += step;
        offset = nibble >> 1;
        { u32 r = (u32)base + offset; offset = r; }
        i++;
    }
    return i - start;
}
