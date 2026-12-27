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
VIEW void initViewBuffers(), copyObjectBlobTriple(); static __inline__ s32 gw(u8 *o) { u8 *q = (u8*)VC(o,0,2)); return S(q,0x1C); } void func_801197E4(u8 *a, u8 *b) { VI s; F(a,0x220) = F(b,4); F(a,0x224) = F(b,0xC); S(a,0x228) = 0; S(a,0xA4) = 0; s.o = P(b,0); s.w = gw(s.o); s.e = S(b,0x1C); s.c = 5; if (F(b,0xC) == 0.0f) s.d = 1; else s.d = 5; s.x14 = 2; s.x18 = 0; s.f1C = F(b,8); s.f20 = 0; s.f24 = 0; s.f28 = 0; s.f2C = F(b,8) * 0.5f; s.f30 = 0; s.f34 = -F(b,8); s.f38 = 0; s.f54 = 0; s.f58 = 0.5f; s.f5C = 1.0f; s.x68 = 3; s.f6C = 360000.0f; s.x70 = 0; initViewBuffers(a + 0xA8, &s); copyObjectBlobTriple(a + 0xA8, b + 0x10, b + 0x14, b + 0x18); S(a,0x23C) = 0; }
