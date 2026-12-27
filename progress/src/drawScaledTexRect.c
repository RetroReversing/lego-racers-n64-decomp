typedef struct { u32 w0, w1; } GfxWord;
typedef struct { s32 x0, y0, x1, y1; } Rect;
typedef struct { u8 pad[0x48]; s32 enabled; GfxWord *cursor; } RectList;

/* Appends a textured-rectangle command (three display-list words): screen corners, texture origin and per-pixel texture step. */
static __inline__ void addTexRect(RectList *list, s32 xl, s32 yl, s32 xh, s32 yh, s32 texS, s32 texT, s32 dsdx, s32 dtdy) {
    { GfxWord *cmd = list->cursor++; cmd->w0 = 0xE4000000 | (xh & 0xFFF) << 12 | (yh & 0xFFF); cmd->w1 = (xl & 0xFFF) << 12 | (yl & 0xFFF); }
    { GfxWord *cmd = list->cursor++; cmd->w0 = 0xE1000000; cmd->w1 = (texS << 16) | (texT & 0xFFFF); }
    { GfxWord *cmd = list->cursor++; cmd->w0 = 0xF1000000; cmd->w1 = (dsdx << 16) | (dtdy & 0xFFFF); }
}

/* Draws the source texture rectangle stretched into the destination screen rectangle; does nothing when disabled or the destination is empty. */
void drawScaledTexRect(RectList *list, Rect *src, Rect *dst) {
    if (list->enabled) { f32 dstW, dstH; s32 srcWFx, srcHFx;
        dstW = dst->x1 - dst->x0; srcWFx = (src->x1 - src->x0) << 10; srcHFx = (src->y1 - src->y0) << 10; dstH = dst->y1 - dst->y0;
        if (dstW <= 0.0f || dstH <= 0.0f) return;
        addTexRect(list, dst->x0 << 2, dst->y0 << 2, dst->x1 << 2, dst->y1 << 2, src->x0 << 5, src->y0 << 5, srcWFx / dstW, srcHFx / dstH); }
}
