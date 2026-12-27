typedef struct { s16 d, i; s32 (*f)(); } VEntry;
typedef struct { s32 left, top, right, bottom; } Rect;
typedef struct { char p[0x10c]; Rect rect; } Frame;
typedef struct { s32 pad[2]; Frame *frame; } Parent;
typedef struct { char p[0x10]; VEntry *vt; s32 a[2]; f32 posX, posY; s32 b[2]; f32 width, height; s32 c[4]; s32 flags; } Widget;

/* Centers a widget inside its parent frame's rect, storing its position and size divided by the scale; fixed fields keep their values. */
void centerWidgetInRect(Widget *w, Parent *parent, f32 sx, f32 sy) {
    Rect rect = parent->frame->rect;
    s32 curW, curH, x, y, rectW, rectH;
    rectW = rect.right - rect.left;
    rectH = rect.bottom - rect.top;
    w->vt[8].f((char *)w + w->vt[8].d, &curW, &curH);
    if (w->flags & 0x10) curW = (s32)(w->width * sx);
    if (w->flags & 0x20) curH = (s32)(w->height * sy);
    { s32 dx = (rectW - curW) / 2, dy = (rectH - curH) / 2; x = rect.left + dx; y = rect.top + dy; }
    if (!(w->flags & 4)) w->posX = (f32)x / sx;
    if (!(w->flags & 8)) w->posY = (f32)y / sy;
    if (!(w->flags & 0x10)) w->width = (f32)curW / sx;
    if (!(w->flags & 0x20)) w->height = (f32)curH / sy;
    w->flags &= ~0x80;
}
