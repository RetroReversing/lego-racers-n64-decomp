/* Calls font renderer slot k on its sub-object. */
#define FONT_VCALL(fr, k) (fr)->vt[k].f((u8 *)(fr) + (fr)->vt[k].d

static __inline__ u32 fontMaxHeight(GolFontBase *fr, u32 bpp) { return FONT_VCALL(fr, 65), bpp); }
static __inline__ u32 fontMaxWidth(GolFontBase *fr, u32 bpp) { return FONT_VCALL(fr, 63), bpp); }
static __inline__ u32 fontMinHeight(GolFontBase *fr, u32 bpp) { return FONT_VCALL(fr, 64), bpp); }
static __inline__ s32 fontHasSeparateWidth(GolFontBase *fr) { return FONT_VCALL(fr, 66)); }

extern char D_8003CA20[];

/* Lays out a font's glyphs on atlas pages no larger than 256x256, then picks the smallest
 * power-of-two texture size for the last page that still fits its glyphs. */
void layoutGlyphAtlas(GlyphAtlas *atlas, GolFontBase *fr, GolFontInfo *info) {
    u32 bpp = info->bpp;
    u32 penY, penX, i, pageGlyphs;
    u32 log2Floor, notPow2, placed;

    atlas->maxH = fontMaxHeight(fr, bpp);
    if (atlas->maxH > 0x100) atlas->maxH = 0x100;
    if (fontHasSeparateWidth(fr)) {
        atlas->maxW = fontMaxWidth(fr, bpp);
        if (atlas->maxW > 0x100) atlas->maxW = 0x100;
    } else {
        atlas->maxW = atlas->maxH;
    }
    if (atlas->cellH > atlas->maxH) fatalError(D_8003CA20, 0, 0, 0);

    penY = 0;
    atlas->pages.w = 0;
    pageGlyphs = 0;
    penX = 0;
    for (i = 0; i < atlas->glyphCount; i++) {
        if (atlas->glyphs[i].w > atlas->maxW) fatalError(D_8003CA20, 0, 0, 0);
        if (penX + atlas->glyphs[i].w > atlas->maxW) {
            penY += atlas->cellH;
            penX = 0;
            if (penY + atlas->cellH > atlas->maxH) {
                pageGlyphs = 0;
                atlas->pages.w++;
                penY = 0;
            }
        }
        atlas->glyphs[i].x = penX;
        atlas->glyphs[i].y = penY;
        penX += atlas->glyphs[i].w;
        atlas->glyphs[i].page = atlas->pages.s.l;
        pageGlyphs++;
    }

    penY = 0;
    atlas->pages.w++;
    log2Floor = 0;
    notPow2 = 0;
    atlas->texH = atlas->cellH;
    while (atlas->texH > 1) {
        log2Floor++;
        notPow2 |= atlas->texH & 1;
        atlas->texH >>= 1;
    }
    atlas->texH = 1 << (log2Floor + notPow2);
    if (atlas->texH < fontMinHeight(fr, bpp)) atlas->texH = fontMinHeight(fr, bpp);

    placed = 0;
    atlas->texW = atlas->texH;
    for (;;) {
        penY = 0;
        penX = 0;
        for (i = atlas->glyphCount - pageGlyphs; i < atlas->glyphCount; i++) {
            if (atlas->glyphs[i].w > atlas->texW) break;
            if (penX + atlas->glyphs[i].w > atlas->texW) {
                penX = 0;
                penY += atlas->cellH;
                if (penY + atlas->cellH > atlas->texH) break;
            }
            atlas->glyphs[i].x = penX;
            atlas->glyphs[i].y = penY;
            penX += atlas->glyphs[i].w;
            placed++;
        }
        if (placed >= pageGlyphs) return;
        atlas->texH *= 2;
        if (atlas->texH > fontMaxHeight(fr, bpp)) atlas->texH = fontMaxHeight(fr, bpp);
        atlas->texW <<= 1;
        if (atlas->texW > fontMaxWidth(fr, bpp)) atlas->texW = fontMaxWidth(fr, bpp);
        placed = 0;
    }
}
