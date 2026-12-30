typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { s32 x, y; } P; typedef struct { u8 p[0x54]; VE *vt; } C; typedef struct { VE *vt; u8 p[0xD4]; s32 l; } M; typedef struct { u8 p[0x30]; s32 x, y, w, h; } R; typedef struct { u8 p[0xC]; R r; u8 q[4]; M *m; } S; typedef struct { u8 p[12]; u8 t; } E;
C *findMenuChildHead(void *); P *computeChainBounds(C *);
static __inline__ void ge(P *p, R *r) { p->x = r->x + r->w; p->y = r->y + r->h; }
static __inline__ s32 gx(R *r) { return r->x + r->w; } static __inline__ s32 gy(R *r) { return r->y + r->h; }
static __inline__ s32 a1(M *m, void *l, E *e, s32 x, s32 y) { return m->vt[7].f((u8 *)m + m->vt[7].d, l, e, x, y); }
static __inline__ s32 a2(M *m, void *l, E *e, s32 x, s32 y) { return m->vt[8].f((u8 *)m + m->vt[8].d, l, e, x, y); }
static __inline__ s32 b1(C *c, E *e, s32 x, s32 y) { return c->vt[13].f((u8 *)c + c->vt[13].d, e, x, y); }
static __inline__ s32 b2(C *c, E *e, s32 x, s32 y) { return c->vt[14].f((u8 *)c + c->vt[14].d, e, x, y); }
typedef struct { s32 x, y; } PP;
static __inline__ P ps(s32 x, s32 y) { P p; p.x = x; p.y = y; return p; }
static __inline__ void st(P *p, s32 x, s32 y) { p->x = x; p->y = y; }
static __inline__ P pr(R *r) { P p; p.x = r->x + r->w; p.y = r->y + r->h; return p; }
/* Routes a menu event: first to the menu's own handler at its bottom-right corner, then, if that declines it, to the child chain at the same point relative to the chain's bounds. Returns 1 if handled. */
s32 routeMenuEvent(S *menu, E *ev) {
    void *menuData = &menu->m->l; C *child; void *menuAlias; P anchor, *gChainBounds; R *rect; s32 x, y; menuAlias = menuData; child = findMenuChildHead(menuData);
    rect = &menu->r; x = rect->x + rect->w; y = rect->y + rect->h; anchor.x = x; anchor.y = y;
    if (ev->t) { if (a1(menu->m, menuData, ev, anchor.x, anchor.y)) return 1; if (child) { gChainBounds = computeChainBounds(child); if (b1(child, ev, anchor.x - gChainBounds->x, anchor.y - gChainBounds->y)) return 1; } }
    else { if (a2(menu->m, menuAlias, ev, anchor.x, anchor.y)) return 1; if (child) { gChainBounds = computeChainBounds(child); if (b2(child, ev, anchor.x - gChainBounds->x, anchor.y - gChainBounds->y)) return 1; } }
    return 0;
}
