#define S(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define H(p,o) (*(u16 *)((u8 *)(p) + (o)))
#define B(p,o) (*(u8 *)((u8 *)(p) + (o)))
#define F(p,o) (*(f32 *)((u8 *)(p) + (o)))
#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
#define A(p,o) ((void *)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
typedef struct { u8 b[8]; } B8; typedef struct { u8 p[0xE2C]; } E; typedef struct { f32 x, y, z; } W;
typedef struct { u8 *o; void *o4, *o8, *oc; I3 v; E *e; f32 f[4]; u8 nm[8]; I3 t[4]; } CA; typedef struct { u8 nm[0x18]; void *n; I3 v[4]; union { I3 i; W f; } p; f32 g0, g1; s32 a60, a64, a68; u8 b[7]; s32 d74; f32 d78; s32 d7c, d80; u8 c[4]; } CB; typedef struct { s32 k; void *o; s32 r[3]; } Q5; typedef struct { s32 a, b, c, d; void *e; } R5;
typedef struct { u8 p[0x140]; E *e; s32 cn; u8 q[0x34]; u8 *o[2]; u8 *m[2]; s32 n; s32 z; I3 l1[6]; I3 l2[6]; I3 l3[6]; s32 k[8]; } T;
u8 *func_8005909C(void *, void *); u8 *func_8004545C(void *, void *); u8 *func_80044628(void *, void *); void func_80043760(void *, void *, void *, void *); u8 *func_8004589C(void *, void *); void func_8007ED94(s32); u8 *func_8007ED30(s32); u8 *func_800580E0(void *); u8 *func_80065570(void *); void func_80046B3C(void *, s32, s32, s32); void func_8007EDC8(void); void func_8005EE64(void *); void func_8005590C(void *); void func_800655AC(void *, void *, void *, void *, f32); void func_80001BE8(void *, void *); void func_80001C20(void *, void *, s32); void initObjectFromActor(void *, void *, void *, void *, void *, s32); void func_80001A5C(void *, s32, s32); void func_800547E4(void *, void *, void *); u8 *func_801014F8(void *, void *, void *);
extern s32 D_8013224C; extern u8 D_800CDD08[], D_800CDD0C[];
static __inline__ void v21(u8 *o, void *p, f32 f) { struct { s16 d; s16 i; void (*f)(void *, void *, f32); } *t = (void *)P(o, 0x24); t[21].f(o + t[21].d, p, f); }
static __inline__ void v3(u8 *o, void *k) { VE *t = (VE *)P(o, 0x24); t[3].f(o + t[3].d, k); }
static __inline__ void v16(u8 *o, void *w, void *k) { VE *t = (VE *)P(o, 0x24); t[16].f(o + t[16].d, w, k); }
static __inline__ u8 *v11(u8 *o, s32 k) { VP *t = (VP *)P(o, 8); return t[11].f(o + t[11].d, k); }
static __inline__ void *at(void *p, s32 o) { return (u8 *)p + o; }
static __inline__ u8 *f2(void *a, u8 *n) { if (!n) return 0; return func_8004545C(a, n); }
static __inline__ u8 *f1(void *a, u8 *n) { if (!n) return 0; return func_8005909C(a, n); }
static __inline__ u8 *mk(u8 *p) { if (p) { p[0] = 'b'; p[1] = 'b'; p[2] = 0; } return p; }
void func_8010FB54(T *a, void *b, void *c, s32 idx, s32 fl) { CA x; CB d; Q5 q; struct { u8 b[8]; } bb; R5 r; u8 *s4, *s5, *s2; u32 i; d.n = 0; d.nm[0] = 0; d.d7c = 0; d.d80 = 0; s4 = 0;
if (B(b, 0)) { s2 = func_8005909C(a, b); x.oc = func_8004545C(a, b); s4 = func_8005909C(A(a, 0x80), s2 + 0x1A); x.o = func_80044628(A(a, 0x80), s2 + 0x1A); s5 = func_8005909C(A(a, 0xB4), s4 + 0x18); func_80043760(A(a, 0xB4), s5, &x.o8, &x.o4); d.c[0] = B(s5, 0x100); d.c[1] = B(s5, 0x101); d.c[2] = B(s5, 0x102); d.b[0] = B(s2, 0x24); d.b[1] = B(s2, 0x25); d.b[2] = B(s2, 0x26); d.b[3] = B(s2, 0x27); d.b[4] = B(s2, 0x28); d.b[5] = B(s2, 0x29); d.d74 = B(s2, 0x2A) * 4 + 1100;
switch (B(s2, 0x22)) { case 1: d.d7c = 1; break; case 2: d.d7c = 2; break; case 3: d.d7c = 3; break; case 4: d.d7c = 4; break; default: d.d7c = 0; break; } d.d80 = B(s2, 0x23); d.n = func_8004589C(a, b); }
else { f32 far; func_8007ED94(D_8013224C); a->o[a->n] = func_800580E0(func_8007ED30(0x90)); if (!a->o[a->n]) func_80046B3C(D_800CDD08, 0, 0, 0); a->m[a->n] = func_80065570(func_8007ED30(0xF4)); if (!a->o[a->n]) func_80046B3C(D_800CDD08, 0, 0, 0); func_8007EDC8(); func_8005EE64(P(b, 0x2C)); func_8005590C(P(b, 0x28)); v21(a->o[a->n], P(b, 0x24), far = 160000.0f); x.o = a->o[a->n];
if (!P(b, 0x48)) { bb.b[0] = 'b'; bb.b[1] = 'b'; bb.b[2] = 0;f1(a, bb.b);x.oc = func_8004545C(a, &bb); } else { func_8005EE64(P(b, 0x50)); func_8005590C(P(b, 0x4C)); { void *q = P(a, 0x3C); u32 n = a->n; func_800655AC(a->m[n], P(b, 0x48), q, A(a, 0x40), far); } x.oc = a->m[a->n]; }
s5 = func_8005909C(A(a, 0xB4), A(b, 8)); func_80043760(A(a, 0xB4), s5, &x.o8, &x.o4); d.c[0] = B(s5, 0x100); d.c[1] = B(s5, 0x101); d.c[2] = B(s5, 0x102); d.b[0] = 100; d.b[1] = 100; d.b[2] = 100; d.b[3] = 100; d.b[4] = 100; d.b[5] = 100; d.d74 = idx * 100 + 1000; func_80001BE8(d.nm, A(b, 0x30)); a->n++; }
x.v = *(I3 *)(s5 + 0xC4); x.e = &a->e[idx]; x.f[0] = F(s5, 0xDC); x.f[1] = F(s5, 0xE0); x.f[2] = F(s5, 0xE4); x.f[3] = F(s5, 0xE8); func_80001C20(x.nm, D_800CDD0C, 8); x.nm[7] = idx + '0'; for (i = 0; i < 4; i++) { x.t[i] = ((I3 *)(s5 + 0x58))[i]; d.v[i] = ((I3 *)(s5 + 0x88))[i]; } d.a60 = S(c, 0x28); d.a64 = S(c, 0x2C); d.a68 = S(c, 0xC); d.d78 = F(s5, 0xEC);
if (s4) { d.p.i = *(I3 *)(s4 + 0x24); d.g0 = F(s4, 0x20); d.g1 = 0.0f; } else { d.p.f.x = F(s5, 0xB8) + F(b, 0x18) * 0.25f; d.p.f.y = F(s5, 0xBC) + F(b, 0x1C) * 0.25f; d.p.f.z = F(s5, 0xC0); d.g0 = F(s5, 0xD0) + F(b, 0x14); d.g1 = F(b, 0x14); }
a->k[idx] = idx; if (P(a, 0x178)) a->k[idx] = (B(P(a, 0x178), 0x3B0) & 8) ? 2 : 1; else if (fl && idx == 0) a->k[0] = 2;
v3(x.o8, at(a, a->k[idx] * 12 + 0x194)); v16(x.o8, at(a, a->k[idx] * 12 + 0x1DC), at(a, a->k[idx] * 12 + 0x224)); d.b[6] = B(a, 0x29C); initObjectFromActor(&a->e[idx], c, &x, &d, a, idx); P(&a->e[idx], 0xCC0) = A(a, 0x2A0); { u8 *t2, *s1; t2 = v11(P(a, 0x294), idx); s1 = v11(P(a, 0x298), idx); *(B8 *)(t2 + 0x38) = *(B8 *)(s5 + 0x50); H(t2, 0x36) = 0xC; *(B8 *)(s1 + 0x14) = *(B8 *)(s5 + 0x50); func_80001A5C(&q, 0, 0x14); q.k = 0x50A6AC; q.o = t2; func_800547E4(s1, P(c, 0), &q); r.a = 3; r.b = 5; r.d = 0; r.e = (void *)(idx * sizeof(E) + (u32)a->e + 0x3FC); P(A(a, idx * 4), 0x154) = func_801014F8(A(a, 0xF0), &a->e[idx], &r); } }
