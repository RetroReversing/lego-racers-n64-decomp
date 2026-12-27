typedef struct { s16 d, i; void (*f)(); } VE; typedef struct { s32 l, t, r, b; } RC;
typedef struct { u8 p[0x30]; RC rc; u8 q[0x54-0x40]; VE *vt; } W;
typedef struct { u8 p[0xD8]; s32 d8[(0x2A8-0xD8)/4]; f32 x2A8; s32 y[7]; s32 x2C8; s32 x2CC[(0x704-0x2CC)/4]; s32 x704; u8 z[0x740-0x708]; W *w; W *w2; W *w3; } O;
static __inline__ s32 K(void) { return 0x19; }
static __inline__ s32 K3(s32 x) { if (x < 0) return 0; return x; }
static __inline__ s32 K4(s32 x) { if (x < 0) x = 0; if (x > 100) x = 100; return x; }
static __inline__ s32 K5(s32 x) { if (x < 0) x = 0; else if (x > 100) x = 100; return x; }
static __inline__ s32 K2(s32 a) { s32 x; if (a) x = 0x19; else x = 0; return x; }
static __inline__ void mv(RC *r, s32 x, s32 y) { r->r = r->r + x; r->b = r->b + y; }
static __inline__ void setp(s32 *a, s32 *b, s32 x, s32 y) { *b = y; *a = x; }
static __inline__ void ap(s32 *r, s32 a, s32 b) { *r = a + b; }
void attachToParent(void *, void *);
#define VC(o,k) (o)->vt[k].f((u8 *)(o) + (o)->vt[k].d

static __inline__ s32 W1(RC *q) { return q->r; } static __inline__ s32 H1(RC *q) { return q->b; }
static __inline__ void of(RC *d, RC *q, s32 x, s32 y) { d->t = y; d->l = x; d->b = q->b + y; d->r = q->r + x; }
static __inline__ void mvt(RC *d, s32 x, s32 y) { d->l = x; d->t = y; }
/* Places the panel's child widget below the widgets already laid out in this column, sizes its rectangle and attaches it to the parent. */
void placeWidgetInColumn(O *panel) { RC rect; RC *child; s32 top;
 VC(panel->w, 17), panel); child = &panel->w->rc;
 panel->x2A8 += (child->b + 0x14) * 0.5f; top = panel->x704 + 0x14; rect.t = top;
 { s32 left = K5(0x19); rect.b = child->b + top; rect.l = left; rect.r = child->r + left; }
 VC(panel->w, 5), &rect); VC(panel->w, 4), panel->x2CC); attachToParent(panel->w, panel->d8); VC(panel->w, 20), 5);
}
