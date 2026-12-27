typedef struct { u8 p0[0x5C]; u8 *x5c; u8 p00[0xCE4 - 0x60]; u32 xce4; u32 xce8; u32 t[80]; } E; typedef struct { u8 pad[0x140]; E *e; u32 n; u8 p1[0x29C - 0x148]; u8 x29c; } T;
typedef struct { E *p; s32 d; s32 on; } RL;
static __inline__ s32 pre(T *a, E *e) { u32 v = e->xce4; return v < a->x29c; }
void func_80111C94(T *a, E *r, RL *o) { u32 s, i, k, s0 = 0; if (pre(a, r)) { for (i = 0; i < a->n; i++) { o[i].p = 0; o[i].d = 0; o[i].on = 0; } return; }
k = 0; { u32 m = a->x29c; while (1) { if (!(k < m)) break; s0 += r->t[k]; k++; } }
i = 0; while (1) { if (!(i < a->n)) break; o[i].p = &a->e[i]; o[i].on = 1; if (&a->e[i] == r) o[i].d = 0; else if (pre(a, &a->e[i])) o[i].d = a->e[i].t[5] + 0x7FFFFFF9; else { u32 m; s = 0; k = 0; m = a->x29c; while (1) { if (!(k < m)) break; s += a->e[i].t[k]; k++; } o[i].d = s - s0; } i++; }
for (i = a->n; i < 6; i++) o[i].on = 0; }
