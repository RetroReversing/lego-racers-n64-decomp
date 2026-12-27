typedef struct { u8 b[0x18]; } PanelEntry;
typedef struct { s32 x0, y0, x1, y1; } Rect;
typedef struct { u8 p[0x204]; PanelEntry e[10]; u8 pad[0x14]; s32 idx; } EntryPanel;
void emitScissorIfChanged(EntryPanel *);
void emitScissor(EntryPanel *);
void drawTiledImage(s32, EntryPanel *, PanelEntry *, f32, Rect *, Rect *, s32);

/* Draws the panel's current entry between two rectangles given as position and size, at the given scale. */
void drawCurrentEntryRects(EntryPanel *panel, s32 gfx, f32 scale, s32 srcX, s32 srcY, s32 srcW, s32 srcH, s32 dstX, s32 dstY, s32 dstW, s32 dstH) {
    Rect src, dst;
    emitScissorIfChanged(panel);
    src.x0 = srcX; src.y0 = srcY; src.x1 = srcX + srcW; src.y1 = srcY + srcH;
    dst.x0 = dstX; dst.y0 = dstY; dst.x1 = dstX + dstW; dst.y1 = dstY + dstH;
    drawTiledImage(gfx, panel, &panel->e[panel->idx], scale, &src, &dst, 0);
    emitScissor(panel);
}
