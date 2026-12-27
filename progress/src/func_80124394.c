#define S(p,o) (*(s32*)((u8*)(p)+(o)))
#define F(p,o) (*(f32*)((u8*)(p)+(o)))
#define P(p,o) (*(u8**)((u8*)(p)+(o)))
#define UB(p,o) (*(u8*)((u8*)(p)+(o)))
typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
typedef struct { s16 d; s16 i; void (*f)(); } VV;
#define VT(o,vo) ((VE*)S(o,vo))
#define VC(o,vo,k) VT(o,vo)[k].f((u8*)(o) + VT(o,vo)[k].d
typedef struct { s32 x, y, z; } I3;
typedef struct { f32 x, y, z; } V3;
#define VEC static __inline__ void add(V3 *a, V3 *b, V3 *o) { o->x = a->x + b->x; o->y = a->y + b->y; o->z = a->z + b->z; } static __inline__ void sub(V3 *a, V3 *b, V3 *o) { o->x = a->x - b->x; o->y = a->y - b->y; o->z = a->z - b->z; } static __inline__ void scl(V3 *a, f32 k, V3 *o) { o->x = a->x * k; o->y = a->y * k; o->z = a->z * k; } static __inline__ void cp(V3 *a, V3 *o) { o->x = a->x; o->y = a->y; o->z = a->z; } static __inline__ void set(V3 *o, f32 x, f32 y, f32 z) { o->x = x; o->y = y; o->z = z; } static __inline__ void cross(V3 *a, V3 *b, V3 *o) { o->x = a->y * b->z - a->z * b->y; o->y = a->z * b->x - a->x * b->z; o->z = a->x * b->y - a->y * b->x; } static __inline__ f32 dot(V3 *a, V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
#define VIEW typedef struct { u8 *o; s32 w, e, c, d, x14, x18; f32 f1C, f20, f24, f28, f2C, f30, f34, f38; s32 p3C[6]; f32 f54, f58, f5C; s32 p60[2]; s32 x68; f32 f6C; s32 x70; } VI;
VIEW extern char D_800CE8C4[], D_800CE8CC[]; extern s32 D_800CE9F4, D_800CE9F8, D_800CE9FC; void initViewBuffers(), copyObjectBlobTriple(), func_801245B4(), func_801246E0(); s32 findListEntryByName(); static __inline__ s32 gw(u8 *o) { u8 *q = (u8*)VC(o,0,2)); return S(q,0x1C); } typedef void (*VF4)(void*, s32, f32, f32, f32);
void func_80124394(u8 *a, u8 *b, u8 *c) { VI s; s32 n; u8 *o; if (S(a,4)) func_801245B4(a); S(a,0x1C) = (s32)c; S(a,0x20) = S(c,0x68); S(a,0x22C) = 0; S(a,0x248) = 0; S(a,0x244) = 0; n = gw(b); { s32 e = findListEntryByName(n, D_800CE8C4); s.o = b; s.w = n; s.e = e; } s.c = 4; s.d = 5; s.x14 = 2; s.x18 = 0; s.f1C = 0.85f; s.f20 = -0.25f; s.f24 = 0; s.f28 = 0; s.f2C = 0.425f; s.f30 = 0; s.f34 = -0.85f; s.f38 = -0.25f; s.f54 = 0; s.f58 = 0.5f; s.f5C = 1.0f; s.x68 = 3; s.f6C = 360000.0f; s.x70 = 1; initViewBuffers(a + 0x30, &s); copyObjectBlobTriple(a + 0x30, &D_800CE9F4, &D_800CE9F8, &D_800CE9FC); S(a,0x250) = VC(b,0,13)); n = findListEntryByName(n, D_800CE8CC); o = P(a,0x250); ((VF4)VT(o,0x24)[20].f)(o + VT(o,0x24)[20].d, n, 8.0f, 8.0f, 1e37f); S(a,4) = 1; func_801246E0(a); }
