#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
#define U(p,o) F(u32,p,o)
#define B(p,o) F(u8,p,o)
#define H(p,o) F(s16,p,o)
#define HU(p,o) F(u16,p,o)
#define FF(p,o) F(f32,p,o)
#define PP(p,o) F(u8 *,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
#define VCO(o,off,k) F(VE*,o,off)[k].f((char*)(o) + F(VE*,o,off)[k].d
typedef struct { u8 b[4]; } C4; typedef struct { u8 b[8]; } C8; typedef struct { s32 x, y; } W2; typedef struct { s32 x, y, z; } W3; typedef struct { s32 x, y, z, w; } W4; typedef struct { f32 x, y, z; } V3;

typedef struct { u32 w[0x65]; } E; typedef struct { E *e; u8 fl; } HD; typedef struct { u8 p[0xC]; E *a; u32 p1; HD h[100]; s32 p2; u32 n; } S; void *findNameTableEntry(S *, void *); void initEffectBody(E *, void *), buildBasis(E *, void *, void *), setEffectPosition(E *, void *), resetRecordState(E *);
static __inline__ s32 us(HD *h) { return h->fl & 1; } static __inline__ void on(HD *h) { h->fl |= 1; }
static __inline__ void s1(HD *h, E *e) { h->e = e; } static __inline__ void s2(HD *h, E *e) { e->w[1] = (u32)h; }
/* Spawns a named effect into the first free handle slot: reuses a free body if one exists, otherwise takes the lowest-priority active body. Returns the handle, or 0 if none is available. */
HD *spawnNamedEffect(S *pool, void *name, void *position, void *forward, void *up) { E *best = 0; u32 bestPri = 255; u8 *entry = findNameTableEntry(pool, name); u32 slot, idx; slot = 0; while (1) { if (slot >= 100) break; if (!us(&pool->h[slot])) break; slot++; } if (slot != 100) { idx = 0; while (1) { if (idx >= pool->n) break; if (!(pool->a[idx].w[0x30] & 2)) { initEffectBody(&pool->a[idx], entry); if (forward && up) buildBasis(&pool->a[idx], forward, up); if (position) setEffectPosition(&pool->a[idx], position); if (I(entry,0x34) == -1) { on(&pool->h[slot]); s1(&pool->h[slot], &pool->a[idx]); s2(&pool->h[slot], &pool->a[idx]); return &pool->h[slot]; } return 0; } { E *cand = &pool->a[idx]; u8 *q = (u8 *)cand->w[0]; if (q) { if (bestPri < B(q,0x19)) goto nx; bestPri = B(q,0x19); } else bestPri = 0; best = cand; nx: ; } idx++; } if (bestPri < B(entry,0x19)) { if (best->w[1]) *(s32 *)best->w[1] = 0; resetRecordState(best); initEffectBody(best, entry); if (forward && up) buildBasis(best, forward, up); if (position) setEffectPosition(best, position); if (I(entry,0x34) == -1) { on(&pool->h[slot]); s1(&pool->h[slot], best); s2(&pool->h[slot], best); return &pool->h[slot]; } return 0; } return 0; } return 0; }
