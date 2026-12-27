#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

void updateBounceTween(void*,s32), endTween(void*);
/* Advances the tween in this state by elapsed milliseconds: mode 2 runs the bounce update; mode 3 eases a float value by its velocity and ends the tween when its timer runs out. */
void updateTween(void *state, s32 elapsed) { if (I(state,4) == 2) updateBounceTween(state, elapsed); if (I(state,4) == 3) { F(f32,state,0x254) += F(f32,state,0x25c) * ((f32)elapsed * 0.00100000005f); if (F(f32,state,0x254) < 0.0f) F(f32,state,0x254) = 0.0f; if ((u32)elapsed >= F(u32,state,0x250)) { I(state,0x250) = 0; endTween(state); } else I(state,0x250) -= elapsed; } }
