typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[60]; } VT;
typedef struct { char p[0x26]; u16 w, h; } Sf;
typedef struct { char p[0x12c]; VT *vt; } Obj;
typedef struct { s32 x, y, w, h; } Rect;

/* Surface size: vtable method 6 returns the surface's Sf descriptor. */
#define SURFACE_W(o) (((Sf *)((o)->vt->e[6].f((char *)(o) + (o)->vt->e[6].d)))->w)
#define SURFACE_H(o) (((Sf *)((o)->vt->e[6].f((char *)(o) + (o)->vt->e[6].d)))->h)

/* Clips rect r to the object's surface, writing the result to q. If r is null, q becomes the full surface. Returns 0 if r is entirely off-surface. */
s32 clipRectToSurface(void *unused, Obj *o, Rect *r, Rect *q) {
    if (r == 0) {
        q->x = 0;
        q->w = SURFACE_W(o);
        q->y = 0;
        q->h = SURFACE_H(o);
    } else {
        if (r->w <= 0 || r->x >= SURFACE_W(o) || r->h <= 0 || r->y >= SURFACE_H(o)) return 0;
        if (r->x < 0) q->x = 0; else q->x = r->x;
        if (r->y < 0) q->y = 0; else q->y = r->y;
        if (SURFACE_W(o) < r->w) q->w = SURFACE_W(o); else q->w = r->w;
        if (SURFACE_H(o) < r->h) q->h = SURFACE_H(o); else q->h = r->h;
    }
    return 1;
}
