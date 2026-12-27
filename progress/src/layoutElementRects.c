typedef struct { s32 x, y, w, h; } Rect;
typedef struct { char pad[0x6C]; Rect offsets[6]; Rect rects[6]; } ElementLayout;
void setElementRect(ElementLayout *, Rect *);

/* Sets the owner's own rect, then places each of its six elements at the owner's rect plus that element's offset. */
void layoutElementRects(ElementLayout *layout, Rect *area) {
    s32 i;

    setElementRect(layout, area);
    for (i = 0; i < 6; i++) {
        layout->rects[i].y = area->y + layout->offsets[i].y;
        layout->rects[i].h = area->h + layout->offsets[i].h;
        layout->rects[i].x = area->x + layout->offsets[i].x;
        layout->rects[i].w = area->w + layout->offsets[i].w;
    }
}
