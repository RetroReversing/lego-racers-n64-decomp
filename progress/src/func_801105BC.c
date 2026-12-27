typedef struct { u8 p0[0xCE4]; u32 xce4; u32 xce8; u32 t[80]; } E;
typedef struct { u8 pad[0x140]; E *e; u32 n; u8 p1[0x29C - 0x148]; u8 x29c; } T;
typedef struct { s32 x0; u8 p[0x58]; } R;
typedef struct { u8 pad[0x9C]; u32 x9c[4]; s32 xac[4]; u32 xbc[4]; s32 xcc[4]; u32 xdc; u8 p2[0x118 - 0xE0]; R r[6]; } Q;
static __inline__ u32 tm(E *e, u32 k) { return e->t[k]; }
void func_801105BC(T *a, Q *b) { u32 lo = -1, sum = -1; s32 who = -1; u32 i = 0, n = a->n; while (1) { if (!(i < n)) break; if (!b->r[i].x0 && a->e[i].xce4 >= a->x29c) { u32 s = 0, k = 0, m = a->x29c; while (1) { u32 v; if (!(k < m)) break; v = tm(&a->e[i], k); if (v < lo) { lo = v; who = i; } s += v; k++; } if (s < sum) sum = s; } i++; } if (lo < 0xFFFFFFFF) { if (b->x9c[b->xdc] == 0 || b->x9c[b->xdc] >= lo) { b->x9c[b->xdc] = lo; b->xac[b->xdc] = who; } } if (sum < 0xFFFFFFFF) { if (b->xbc[b->xdc] == 0 || b->xbc[b->xdc] >= sum) { b->xbc[b->xdc] = sum; b->xcc[b->xdc] = who; } } }
