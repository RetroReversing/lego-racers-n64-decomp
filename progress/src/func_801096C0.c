#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { u8 pad[0xE2C]; } E; typedef struct { u8 pad[0x140]; E *e; u32 n; } T;
typedef struct { u8 pad[0x3C]; s32 x3c; u8 p[0x28]; } R;
typedef struct { u8 pad[0x2C]; R *r; u8 p[8]; u32 n; } Q;
void func_8010D234(void *); void func_8010D0E0(void *, void *);
static __inline__ void *cur(T *t) { return P(t, 0x170); }
static __inline__ void all(u8 *a) { u32 i = 0; T *t = A(a, 0x390); while (1) { if (!(i < t->n)) break; func_8010D234(&t->e[i]); i++; } }
void func_801096C0(void *a, u32 n) { u32 i = 0, k = 0; void *e = cur(A(a, 0x390)); if (e) { all(a); while (1) { Q *q; if (!(k < n)) break; q = A(a, 0x6B0); if (!(i < q->n)) break; { R *r = &q->r[i]; if (!r->x3c) { func_8010D0E0(e, r); k++; } } i++; } } }
