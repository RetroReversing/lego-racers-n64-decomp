#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { s32 v[40]; } T; T *findEntryState(void*,u16); void *findEntryByIdName(void*,u16); void initSubEntry(void*,T*); s32 bindTemplateItem(s32,T*,void*);
/* Looks up the state and override entries for two ids, copies the state entry with defaults applied (filling field 39 from the override when unset), and spawns it; returns 0 if either lookup fails. */ s32 spawnOverriddenTemplateItem(void *p, s32 q, u16 a, u16 b) { T *t = findEntryState(p, a); void *u = findEntryByIdName(p, b); T c; if (!t || !u) return 0; c = *t; initSubEntry(p, &c); if (c.v[39] == 0) c.v[39] = I(u,0xa8); return bindTemplateItem(q, &c, u); }
