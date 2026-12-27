/*DFMT*/#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { char p[0x54]; VT *vt; char q[0x99c]; } W; typedef struct { char p[0x171c]; s32 count, m; s32 flags[2]; char r[0x500]; W items[2]; } S;
#define X(k) *(s32*)(k * 0x4d8 + (s32)list + 0x820)
typedef struct { s32 v; char q[0x4d8 - 4]; } P; typedef struct { char z[0x820]; P p[2]; } PS;
static __inline__ void on(P *p) { p->v = 1; } static __inline__ void off(P *p) { p->v = 0; } static __inline__ void st(P *p, s32 v) { p->v = v; } static __inline__ P *gp(S *s, s32 i) { return (P *)(i * 0x4d8 + (s32)s + 0x820); } static __inline__ P *gq(S *s, s32 i) { return &((PS *)s)->p[i]; }

/* Refreshes item flags: index > 0 updates only that item; index 0 updates every item up to count. */
void updateItemFlags(S *list, s32 index) { if (index > 0) { VC(&list->items[index],19), 5); if (list->flags[index]) X(index) = 1; else X(index) = 0; } else { s32 item = 0; while (1) { if (item >= list->count) break; VC(&list->items[item],19), 5); if (list->flags[item]) on((P *)(item * 0x4d8 + (s32)list + 0x820)); else off((P *)(item * 0x4d8 + (s32)list + 0x820)); item++; } } }
