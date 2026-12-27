#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { char p[0x18]; u32 f; char q[0x9d8]; } E; typedef struct { char p[0x171c]; s32 n; char q[0x50c]; E e[1]; } S; static __inline__ void st(E *e) { e->f |= 0x40000000; }
/* Marks one item as dirty when index is positive, otherwise every item in the list. */
void markItemsDirty(S *list, s32 index) { s32 i; if (index > 0) st(&list->e[index]); else { i = 0; while (1) { if (i >= list->n) break; st(&list->e[i]); i++; } } }
