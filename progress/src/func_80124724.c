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
VEC typedef struct { u8 p[0x1D8]; f32 f[20]; } T; extern V3 D_80132F20[5]; void startAlignedEffect(), setObjectValue144AndFlag2(), emitTrailCurve(u8*, u8*, f32), finishTileBatch(); static __inline__ void addz(V3 *p, f32 z) { p->z += z; } void func_80124724(u8 *a) { V3 p, d; s32 k; u32 i, j; f32 w; *(I3*)&p = *(I3*)P(a,0x244); addz(&p, 3.0f); d.x = F(a,0x1A8) - p.x; d.y = F(a,0x1AC) - p.y; d.z = F(a,0x1B0) - p.z; k = S(a,0x228) - 1; w = 9.0f; startAlignedEffect(a+0x30, &p, &d);  for (i = 0; i < 4; i++) { for (j = 0; j < 5; j++) { if (k < 0) k = 0x13; set(&D_80132F20[j], ((T*)a)->f[k], ((T*)a)->f[k], 0.0f); k--; } setObjectValue144AndFlag2(a+0x30, D_80132F20); emitTrailCurve(a+0x30, a+0x1A8+i*0xC, w); w = -w; } finishTileBatch(a+0x30); }
