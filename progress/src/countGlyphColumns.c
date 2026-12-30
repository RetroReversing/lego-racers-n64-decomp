typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { char p[0x16]; u16 bw; char q[0xe]; u16 n; } H; extern H *gFontDrawSurface; s32 pixelRowMatches(void *, s32, u8 *, s32, s32);
/* Counts how many consecutive glyph columns, starting at startCol, match the expected row values. Returns that count. */
s32 countGlyphColumns(void *font, s32 expectedRows, u8 *pixels, s32 pitch, u32 startCol) {
    u32 colStep = gFontDrawSurface->bw >> 2;
    u32 col = startCol;
    u32 nibbleOffset = startCol * colStep;
    u32 byteOffset = nibbleOffset >> 1;
    { u32 addr = (u32)pixels + byteOffset; byteOffset = addr; }
    W(col < gFontDrawSurface->n) {
        if (!pixelRowMatches(font, expectedRows, (u8*)byteOffset, pitch, nibbleOffset & 1)) break;
        nibbleOffset += colStep;
        byteOffset = nibbleOffset >> 1;
        { u32 addr = (u32)pixels + byteOffset; byteOffset = addr; }
        col++;
    }
    return col - startCol;
}
