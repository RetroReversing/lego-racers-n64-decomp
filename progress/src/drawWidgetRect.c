typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { char p[0x26]; u16 width, height; } ScreenInfo;
typedef struct { char p[0x12c]; VE *vt; } Screen;
typedef struct { s16 d, i; s32 (*f)(void *, Screen *, s32, s32, s32, s32, f32, f32); } VF;
typedef struct {
    char p[0x10];
    VE *vt;
    s32 unk14[2];
    f32 normX, normY;
    s32 unk24[2];
    f32 normW, normH;
    s32 unk34[4];
    s32 flags;
} Widget;

extern void centerWidgetInRect(Widget *, Screen *, f32, f32);

static __inline__ u32 getScreenWidth(Screen *s) {
    return ((ScreenInfo *)s->vt[6].f((char *)s + s->vt[6].d))->width;
}
static __inline__ u32 getScreenHeight(Screen *s) {
    return ((ScreenInfo *)s->vt[6].f((char *)s + s->vt[6].d))->height;
}

/* Draws a widget's normalized rect on the screen when it is visible and fits
 * inside the screen. The draw call scales by the texture size. */
void drawWidgetRect(Widget *w, Screen *s) {
    u32 screenW, screenH;
    f32 fScreenW, fScreenH, fTexW, fTexH;
    s32 x, y, width, height, texW, texH;

    if (!(w->flags & 0x40)) return;
    screenW = getScreenWidth(s);
    screenH = getScreenHeight(s);
    fScreenW = (f32)(s32)screenW;
    fScreenH = (f32)(s32)screenH;
    if (w->flags & 0x80) centerWidgetInRect(w, s, fScreenW, fScreenH);
    if (w->normX < 0.0f || w->normY < 0.0f) return;
    x = (s32)(w->normX * fScreenW);
    y = (s32)(w->normY * fScreenH);
    width = (s32)(w->normW * fScreenW);
    height = (s32)(w->normH * fScreenH);
    if (width == 0 || height == 0) return;
    if (x + width > screenW) return;
    if (y + height > screenH) return;
    w->vt[8].f((char *)w + w->vt[8].d, &texW, &texH);
    fTexW = (f32)texW;
    fTexH = (f32)texH;
    ((VF *)w->vt)[9].f((char *)w + w->vt[9].d, s, x, y, width, height, (f32)width / fTexW, (f32)height / fTexH);
}
