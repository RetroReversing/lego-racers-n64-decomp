#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

typedef struct { f32 x, y, z; } V;
/* For each active slot, applies its base orientation (a fixed tilt axis and forward axis) through the target object's vtable slot 16. */ void applyBaseOrientations(void *s) { s32 i = 0, o = i; while (1) { V a, b; void *q; if (i >= I(s,0x171c)) break; a.x = 0.963630974f; a.y = -0.267237991f; a.z = 0.0f; b.x = b.y = 0.0f; b.z = 1.0f; q = *(void**)(o + (s32)s + 0x13fc); if (q) VCO(q,0x24,16), &a, &b); o += 0xa0; i++; } }
