typedef struct { int x, y, w, h; } Rc;
typedef struct { short d; short i; void *(*f)(); } VE;
typedef struct { char pad[0x30]; VE e; } VT;
typedef struct { char pad[0x12C]; VT *vt; } O;
typedef struct { char pad[0x20]; VE e; } VTb;
typedef struct { char pad[0x11C]; VTb *vt; } B;
typedef struct { char pad[0x26]; unsigned short w, h; } T;
typedef struct { char pad[0x20]; O *o; char p[0x5C]; B *b; } S;

Rc *computeChainBounds(S *);

/* Clamps the chain bounds to the frame size and passes the resulting rectangle to the bound object. Does nothing if no object is bound. */
void applyClippedViewport(S *ctx) {
    Rc rect;
    T *frame = ctx->o->vt->e.f((char *)ctx->o + ctx->o->vt->e.d);
    if (ctx->b == 0) return;
    rect = *computeChainBounds(ctx);
    if (rect.x < 0) rect.x = 0;
    if (frame->w < rect.w) rect.w = frame->w;
    if (rect.y < 0) rect.y = 0;
    if (frame->h < rect.h) rect.h = frame->h;
    ctx->b->vt->e.f((char *)ctx->b + ctx->b->vt->e.d, &rect);
}
