#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

/* Returns 1 if the local point (localX, localY) lies inside the object's bounds, which run from zero to the stored max-min extents. */
s32 pointInBounds(void *obj, s32 localX, s32 localY) { if (localX >= 0 && localX <= I(obj,0x38) - I(obj,0x30) && localY >= 0 && localY <= I(obj,0x3c) - I(obj,0x34)) return 1; return 0; }
