void pushMemRegion(s32);
void *allocMemBlock(u32);
void popMemRegion(void);
void fatalError(const char *, s32, s32, s32);
extern char D_8003CA20[];
extern s32 D_80082850;
typedef struct { u8 b[12]; } E;
typedef struct { u8 pad[0x20]; s32 n; E *p; } O;
/* Sets the font's glyph count and allocates its glyph array, halting if the allocation fails. */ void allocGlyphs(O *font, s32 n) {
    font->n = n;
    pushMemRegion(D_80082850);
    font->p = allocMemBlock(font->n * sizeof(E));
    popMemRegion();
    if (font->p == 0) fatalError(D_8003CA20, 0, 0, 0);
}
