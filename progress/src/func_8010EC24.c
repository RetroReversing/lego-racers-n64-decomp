#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { u8 p[0xE2C]; } E; typedef struct { E *e; u32 n; u32 t; f32 d; } R; f32 func_8010E0B8(void *);
static __inline__ s32 is2(void *e) { return S(e, 0xD08) == 2; }
static __inline__ void sv(void *q, f32 f) { F(q, 0x7D4) = f; if (!(S(q, 0x6AC) & 0x40000)) F(q, 0x7D8) = f; }
#define IX(i) ((E *)(i * sizeof(E) + (u32)r->e))
#define BX(i) (&r->e[i])
void func_8010EC24(R *r, u32 dt) { f32 best = -1.0f; u32 i; if (r->t >= dt) { r->t -= dt; return; } r->t = 0;
i = 0; while (1) { s32 k; E *e; if (!(i < r->n)) break; e = IX(i); k = 0; if (!is2(e) && best < func_8010E0B8(e)) k = 1; if (k) best = func_8010E0B8(BX(i)); i++; }
if (best == -1.0f) { i = 0; while (1) { E *e; if (!(i < r->n)) break; e = IX(i); if (!(S(e, 0xD04) & 0x20100000)) sv(A(e, 0x3FC), 1.0f); i++; } }
else { i = 0; while (1) { if (!(i < r->n)) break; if (i) { E *e = IX(i); if (!(S(e, 0xD04) & 0x20100000)) { if (best < func_8010E0B8(e)) { E *x = IX(i); sv(A(x, 0x3FC), r->d + 0.949999988079071f); } else if (func_8010E0B8(BX(i)) < best) { E *x = IX(i); sv(A(x, 0x3FC), r->d + 1.0499999523162842f); } } } i++; } } }
