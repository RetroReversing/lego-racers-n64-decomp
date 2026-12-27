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
VEC void func_8011AD68(), func_80117938(u8*, u8*, f32, f32, f32, f32); static __inline__ void gp(u8 *m, V3 *o) { o->x = F(m,0x28); o->y = F(m,0x2C); o->z = F(m,0x30); } void func_8011AC18(u8 *a, u8 *b, s32 c, s32 d, s32 e, f32 f, f32 g, f32 h, f32 i) { u8 *m; if (S(a,0)) func_8011AD68(a); S(a,0x140) = c; S(a,0x148) = 1; S(a,0x158) = 0; if (d) { S(a,0x144) = d; S(a,0x148) = S(a,0x148) + 1; } S(a,0x15C) = e; S(a,0x13C) = (s32)b; m = a + 0xE4; F(m,0x28) = F(b,0x28); F(m,0x2C) = F(b,0x2C); F(m,0x30) = F(b,0x30); F(m,0x34) = F(b,0x34); F(m,0x38) = F(b,0x38); F(m,0x3C) = F(b,0x3C); F(m,0x40) = F(b,0x40); F(m,0x44) = F(b,0x44); F(m,0x48) = F(b,0x48); *(I3*)(a+0x130) = *(I3*)(b+0x4C); F(m,0xC) = -1.0f; func_80117938(a, m, f, g, h, i); gp(m, (V3*)(a+0x16C)); F(a,0x160) = f * 0.001f * 0.001f; }
