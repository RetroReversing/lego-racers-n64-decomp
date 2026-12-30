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
void sendCarEventAt(s32, s32, V3*, f32, f32, f32, f32), clearPartAnimFlags06(), rewindPartAnim(), setBindingValue(), advancePartAnim(), func_8011A0D4(), clearEffectLink(); static __inline__ void h1(u8 *o) { VC(o,0xCC,18)); } static __inline__ void h(u8 *o) { VC(o,0xCC,20)); }
void beginEffectFadeOut(u8 *a, V3 *b) { u8 *o; if (o = P(a,0xD4)) { o += 0x3FC; VC(o,0xCC,18)); h(P(a,0x24) + 0x3FC); sendCarEventAt(S(a,0x10), 0x14, b, 30.0f, 300.0f, 1.0f, 1.0f); } else { sendCarEventAt(S(a,0x10), 0x16, b, 30.0f, 300.0f, 1.0f, 1.0f); sendCarEventAt(S(a,0x10), 0x49, b, 30.0f, 300.0f, 1.0f, 1.0f); } S(a,4) = 5; S(a,8) = 0x1F4; clearPartAnimFlags06(a+0x27C); rewindPartAnim(a+0x27C); setBindingValue(a+0x27C, S(a,0x1C)+8, S(a,0x294), 0); advancePartAnim(a+0x27C, 0, S(P(a,0x1C),0x14), S(P(a,0x1C),0x18)); o = P(a,0x278); VC(o,0x24,3), b); func_8011A0D4(a+0x30, b); clearEffectLink(a+0x30); }
