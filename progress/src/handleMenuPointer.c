typedef unsigned char u8; typedef signed short s16; typedef signed int s32; typedef unsigned int u32; typedef float f32;
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; f32 (*f)(void *, ...); } VF;
typedef struct { s32 x, y; } P; typedef struct { s32 x, y, w, h; } Q; typedef struct { u8 p[0x54]; VE *vt; } C; typedef struct { VE *vt; u8 p[0xD4]; C l; } M;
typedef struct { u8 p[0x30]; u32 w, h; } O; typedef struct { u8 p[0xC]; O *o; Q q; u8 z[0x10]; s32 x, y, w, h; } R; typedef struct { u8 p[0xC]; R r; u8 q[4]; M *m; s32 w, h; } S; typedef struct { u8 p[0x98]; VF *vt; } E;
C *findMenuChildHead(void *);
static __inline__ s32 a1(M *m, C *l, R *r, s32 x, s32 y) { return m->vt[6].f((u8 *)m + m->vt[6].d, l, r, x, y); }
static __inline__ f32 ax(E *e, s32 i) { return e->vt[13].f((u8 *)e + e->vt[13].d, i); }
static __inline__ s32 b1(C *c, R *r, s32 x, s32 y) { return c->vt[12].f((u8 *)c + c->vt[12].d, r, x, y); }
static __inline__ s32 b2(C *c, R *r, s32 x, s32 y) { return c->vt[9].f((u8 *)c + c->vt[9].d, r, x, y); }
static __inline__ void sq(Q *q, s32 x, s32 y, s32 w, s32 h) { q->x = x; q->y = y; q->w = w; q->h = h; }
/* Sizes the menu panel to the screen minus a margin, then offers the bottom-right corner of the item to the menu; if the menu does not take it, a pointer over the child is handled, else the list is notified. */
void handleMenuPointer(S *s, E *e) {
    C *panel; C *headChild; C *panelCopy; M *menu; Q panelRect; P corner; R *itemRect; O *owner; s32 cornerX, cornerY, handled;
    panel = &s->m->l;
    panelCopy = panel;
    headChild = findMenuChildHead(panel);
    itemRect = &s->r;
    owner = itemRect->o;
    panelRect.x = panelRect.y = 0;
    panelRect.w = s->w - (owner->w >> 2);
    panelRect.h = s->h - (owner->h >> 2);
    s->r.q = panelRect;
    cornerX = itemRect->x + itemRect->w;
    corner.x = cornerX;
    menu = s->m;
    {
        VE *vtbl; u8 *thisPtr; s32 spareA, spareB, spareC; s32 (*spareFn)(void *, ...);
        vtbl = menu->vt;
        thisPtr = (u8 *)menu + vtbl[6].d;
        cornerY = itemRect->y + itemRect->h;
        corner.y = cornerY;
        handled = vtbl[6].f(thisPtr, panel, itemRect, cornerX, cornerY);
    }
    if (!handled) {
        if (headChild) {
            s32 cursorX, cursorY;
            cursorX = ax(e, 1);
            cursorY = ax(e, 2);
            if (b1(headChild, itemRect, cursorX, cursorY)) return;
        }
        b2(panelCopy, itemRect, corner.x, corner.y);
    }
}
