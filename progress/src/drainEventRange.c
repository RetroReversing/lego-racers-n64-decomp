typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
#define VC(o, k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct { char p[8]; u32 x8, xc; s32 x10; char q[8]; VE *vt; } E; typedef struct { char p[0xc]; s32 xc; } O; typedef struct { O *o; char p[0x28]; u32 n; E **a; u32 i; E **b; u32 j; } S;
void func_800EA230_code_800D4070(S *, E *); void func_800EA254_code_800D4070(S *, E *);
static __inline__ s32 in(u32 x, u32 lo, u32 hi) { return x >= lo && x <= hi; }
static __inline__ s32 le(E *a, E *b) { return b->xc >= a->x8; }
static __inline__ s32 okb(S *s, u32 lo, u32 hi) { return s->j < s->n && s->b[s->j]->xc >= lo && s->b[s->j]->xc <= hi; }
static __inline__ E *ga(S *s) { return s->a[s->i]; }
static __inline__ E *gb(S *s) { return s->b[s->j]; }
static __inline__ s32 hs(S *s) { return s->i < s->n; }
static __inline__ s32 ll(S *s, E *a) { return s->b[s->j]->xc >= a->x8; }
static __inline__ s32 lk(E *b, E *a) { return b->xc >= a->x8; }
/* Walks the two sorted event lists (a and b) in step, handling each event whose time is in [lo, hi]; stops at the first one outside it. */
void drainEventRange(S *state, u32 lo, u32 hi) { E *ev; top: { if (state->i < state->n && le(ev = ga(state), gb(state))) {  if (!in(ev->x8, lo, hi)) return; if (!ev->x10) { VC(ev, 5), state, state->o->xc); func_800EA230_code_800D4070(state, state->a[state->i]); } state->i++; goto top; } else { if (!okb(state, lo, hi)) return; ev = state->b[state->j]; if (ev->x10) { VC(ev, 6), state, state->o->xc); func_800EA254_code_800D4070(state, state->b[state->j]); } state->j++; goto top; } } }
