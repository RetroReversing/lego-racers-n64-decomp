#define B(p,o) (*(u8 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { u8 c[8]; } N8; typedef struct { s32 x0; u32 x4; u8 p[8]; void *x10; N8 name; } R; typedef struct { s32 x0; u32 n; R **r; } L; typedef struct { u8 p[0x58]; u8 *x58; L *x5c; u8 q[4]; } G; typedef struct { u8 p[0x60]; u32 n; u8 q[0x40]; G *g; } W;
void *func_800F2328(void *, u32); void *func_8005909C(void *, N8 *); void buildNamedEntryTable(void *, void *, void *, void *);
static __inline__ void set(R *r, void *p) { r->x10 = p; r->x4 |= 0x40000; }
static __inline__ L *gl(G *g) { L *l = g->x5c; if (!l) l = (L *)(g->x58 + 0x14); return l; }
static __inline__ void *find(u8 *t, N8 *s) { if (P(t, 0) == 0) return 0; return func_8005909C(t, s); }
void func_801093FC(void *a, void *b) { u32 i, j; L *l; R *r; if (B(a, 0x1AE) == 0) { i = 0; while (1) { W *w = (W *)P(a, 0x374); if (!(i < w->n)) break; { G *g = &w->g[i], *h; L *k; h = g; k = h->x5c; if (k) l = k; else l = (L *)(h->x58 + 0x14); } j = 0; while (1) { if (!(j < l->n)) break; r = l->r[j]; set(r, 0); j++; } i++; } } else { buildNamedEntryTable(A(a, 0x27B4), A(a, 0x1AE), P(P(a, 4), 0x1C), b); i = 0; while (1) { W *w = (W *)P(a, 0x374); if (!(i < w->n)) break; { G *g = &w->g[i], *h; L *k; h = g; k = h->x5c; if (k) l = k; else l = (L *)(h->x58 + 0x14); } j = 0; while (1) { if (!(j < l->n)) break; r = l->r[j]; { N8 s; N8 *q = &s; s = r->name; set(r, find(A(a, 0x27B4), q)); } j++; } i++; } } }
