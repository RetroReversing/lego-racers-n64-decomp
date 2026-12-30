#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { u8 c[8]; } N8; typedef struct { s32 x0; u32 x4; u8 p[8]; void *x10; N8 name; } R; typedef struct { s32 x0; u32 n; R **r; } L; typedef struct { u8 p[0x58]; u8 *x58; L *x5c; u8 q[4]; } G; typedef struct { u8 p[0x60]; u32 n; u8 q[0x40]; G *g; } W;
void *func_800F2328(void *, u32); void *func_8005909C(void *, N8 *); void buildNamedEntryTable(void *, void *, void *, void *);
static __inline__ void set(R *r, void *p) { r->x10 = p; r->x4 |= 0x40000; }

static __inline__ void *find(u8 *t, N8 *s) { if (P(t, 0) == 0) return 0; return func_8005909C(t, s); }
void func_801095B0(void *a) { N8 s; N8 *q; R *r; u32 i, k; L *l; if (P(a, 0x38C)) { i = 0; k = 0; l = (L *)(P(P(a, 0x38C), 0x58) + 0x14); while (1) { if (!(i < l->n)) break; r = l->r[i]; q = &s; s = r->name; if (s.c[0] >= '0' && s.c[0] <= '9') { set(r, func_800F2328(A(a, 0x27C8), k)); k++; } else { set(r, find(A(a, 0x27B4), q)); } i++; } } }
