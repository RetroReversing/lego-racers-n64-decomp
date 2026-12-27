typedef struct { int x, y, w, h; } Rc;
typedef struct { char pad[0x34]; int h; } Q;
typedef struct { char pad[0x18]; int x18; char p2[0x1D8-0x1C]; Q *q; char p3[0x29C-0x1DC]; int w; } S;
void layoutElementRects(S *, Rc *);
/* Lays out the element within bounds when its dirty flag (x18) is negative. */ void layoutElementIfDirty(S *element, Rc *bounds) { Rc rect = *bounds; if (element->x18 < 0) { int h; rect.w = rect.x + element->w; h = element->q->h; rect.h = rect.y + h; layoutElementRects(element, &rect); } }
