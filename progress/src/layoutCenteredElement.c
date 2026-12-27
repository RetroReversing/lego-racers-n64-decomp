typedef struct { s32 x0, y0, x1, y1; } Rect;
void setElementRect(char *element, Rect *rect);
Rect *computeChainBounds(char *);

/* Lays out the child element at parent+0x648 across the parent's width, vertically centred, then stores the bounds of the child chain at parent+0x6D0. */
void layoutCenteredElement(char *parent) {
    Rect r;
    Rect *slot = (Rect *)(parent + 0x678);
    s32 h;

    r.x0 = *(s32 *)(parent + 0x1E4) + 1;
    r.x1 = *(s32 *)(parent + 0x3F8) - 1;
    h = slot->y1 - slot->y0;
    r.y0 = ((*(s32 *)(parent + 0x3C) - *(s32 *)(parent + 0x34)) >> 1) - (h >> 1);
    r.y1 = r.y0 + h;
    setElementRect(parent + 0x648, &r);
    *(Rect *)(parent + 0x6D0) = *computeChainBounds(parent + 0x648);
}
