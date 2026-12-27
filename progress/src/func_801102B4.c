#define P(p,o) (*(u8 **)((u8 *)(p) + (o)))
typedef struct { f32 x, y, z; } V3; typedef struct { s32 x, y, z; } I3; typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VE; typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VS; typedef struct { s16 d; s16 i; u8 *(*f)(void *, ...); } VP;
typedef struct { f32 x, y, z; } F3; typedef struct { u8 p[0x194]; F3 a[6]; F3 b[6]; F3 c[6]; } T;
u8 *func_8007ED30(s32); u8 *func_80009E30(void *); void func_80046B3C(void *, s32, s32, s32); void func_800096E8(void *, void *); void func_80009410(void *); void func_80009BD0(void *, s32); u32 func_80009C8C(void *); s32 func_80009A00(void *); f32 func_800097E0(void *);
extern u8 D_800CDD08[], D_800CDD1C[], D_800CDD58[];
static __inline__ u8 *mk(u8 *o) { func_80009410(o); P(o, 0x28) = D_800CDD58; return o; }
static __inline__ s32 tk(u8 *o) { VS *t = (VS *)P(o, 0x28); return t[0x14].f(o + t[0x14].d); }
static __inline__ void op(u8 *o, void *n) { VE *t = (VE *)P(o, 0x28); t[0x11].f(o + t[0x11].d, n); }
static __inline__ void sk(u8 *o, s32 k) { VE *t = (VE *)P(o, 0x28); t[0x13].f(o + t[0x13].d, k); }
static __inline__ void cl(u8 *o) { VE *t = (VE *)P(o, 0x28); t[9].f(o + t[9].d); }
static __inline__ void dl(u8 *o) { if (o) { VE *t = (VE *)P(o, 0x28); t[7].f(o + t[7].d, 3); } }
void func_801102B4(T *a, void *nm, s32 bin, s32 flip) { u8 *t; u32 i, n; if (bin) { t = func_80009E30(func_8007ED30(0x654)); if (!t) func_80046B3C(D_800CDD08, 0, 0, 0); func_800096E8(t, D_800CDD1C); } else { t = mk(func_8007ED30(0x658)); if (!t) func_80046B3C(D_800CDD08, 0, 0, 0); }
op(t, nm); func_80009BD0(t, 0x27); n = func_80009C8C(t); i = 0; while (1) { s32 k; if (!(i < n)) break; func_80009BD0(t, 0x27); k = func_80009A00(t); func_80009BD0(t, 5); while (1) { s32 c = tk(t); if (c == 6) break; switch (c) { case 0x28: a->a[k].x = func_800097E0(t); a->a[k].y = func_800097E0(t); a->a[k].z = func_800097E0(t); if (flip) a->a[k].y = -a->a[k].y; break; case 0x29: a->b[k].x = func_800097E0(t); a->b[k].y = func_800097E0(t); a->b[k].z = func_800097E0(t); a->c[k].x = func_800097E0(t); a->c[k].y = func_800097E0(t); a->c[k].z = func_800097E0(t); if (flip) { a->b[k].y = -a->b[k].y; a->c[k].y = -a->c[k].y; } break; default: sk(t, 0); break; } } i++; }
func_80009BD0(t, 6); cl(t); dl(t); }
