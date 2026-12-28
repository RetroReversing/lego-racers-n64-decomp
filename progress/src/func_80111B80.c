#define B(p,o) (*(u8 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { u8 p[0xCE4]; u32 n; u32 q; s32 t[5]; s32 st; u8 r[0x128]; } E; typedef struct { u8 p[0x140]; E *e; u32 n; } T; typedef struct { u8 p[8]; s32 *t8, *tC; } Z;
typedef struct { s32 v[5]; } VV; typedef struct { u8 p[8]; VV *t8, *tC; } Z2;
static __inline__ s32 g8(Z *p, u32 i) { return p->t8[i]; } static __inline__ s32 gC(Z *p, u32 i) { return p->tC[i]; }
static __inline__ s32 k8(T *a, u32 i) { return ((Z *)P(a, 0x178))->t8[i]; } static __inline__ s32 kC(T *a, u32 i) { return ((Z *)P(a, 0x178))->tC[i]; }
s32 func_80111B80(T *a, E *b) { s32 s; u32 i, n = b->n; if (P(a, 0x178)) { u32 x, y; s = 0; x = 0; y = 0; { i = 0; while (1) { if (!(i < n)) break; s += b->t[i]; i++; } } if (B(P(a, 0x178), 0x3B0) & 8) { i = 0; while (1) { if (!(i < n)) break; x += ((Z2 *)P(a, 0x178))->t8->v[i]; i++; } } if (B(P(a, 0x178), 0x3B0) & 1) { i = 0; while (1) { if (!(i < n)) break; y += ((Z2 *)P(a, 0x178))->tC->v[i]; i++; } } if ((y && y < x) || !x) x = y; if (x && x < s) return s - x; return 0; }
if (b->st == 1) return 0; { s32 best = 0; u32 j, c; if (B(a, 0x29C) < n) n = B(a, 0x29C); j = 0; c = a->n; while (1) { if (!(j < c)) break; if (&a->e[j] != b) { u32 m = a->e[j].n; if (B(a, 0x29C) < m) m = B(a, 0x29C); if (m >= n) { s = 0; i = 0; while (1) { if (!(i < n)) break; s += b->t[i] - a->e[j].t[i]; i++; } if (n < m) { i = n; while (1) { if (!(i < m)) break; s += a->e[j].t[i]; i++; } } if (best < s) best = s; } } j++; } return best; } }
