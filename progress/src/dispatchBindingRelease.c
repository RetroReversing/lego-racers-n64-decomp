#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
#define VC(o,vo,k) F(VE,W(o,vo),k).f((u8 *)(o) + F(VE,W(o,vo),k).d
#define VS(o,vo,k) F(VR,W(o,vo),k).f((u8 *)(o) + F(VR,W(o,vo),k).d
typedef struct { s32 x, y, z; } V3;
typedef struct { f32 x, y, z; } VF3;
f32 sqrtf(f32);
static __inline__ f32 dot(VF3 *a, VF3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void get(u8 *o, VF3 *v) { v->x = F(f32,o,0x28); v->y = F(f32,o,0x2C); v->z = F(f32,o,0x30); }
static __inline__ void get2(u8 *o, VF3 *v) { v->x = F(f32,o,0x34); v->y = F(f32,o,0x38); v->z = F(f32,o,0x3C); }
typedef struct { u8 p[4]; s32 o; s32 a[9]; s32 b[9]; u8 *n; s32 f; } O; void func_801022C0(); void func_801022E8(); void func_80102310(); void func_80102354(); void func_801023C0(); void func_80102418(); void func_80102464(); void func_801024B0(); void func_801024D8();
s32 dispatchBindingRelease(O *a, s32 b, s32 c, s32 d) { u32 i; if (a->f) { for (i = 0; i < 9; i++) { if (c == a->a[i] && b == a->b[i]) { switch (i) { 
case 0: func_801022C0(a->o, 0); return 1; case 1: func_801022E8(a->o, 0); return 1; case 2: func_80102310(a->o, 0); return 1; case 3: func_80102354(a->o, 0); return 1; case 4: func_801023C0(a->o, 0); return 1; case 5: func_80102418(a->o, 0); return 1; case 6: func_80102464(a->o, 0); return 1; case 7: func_801024B0(a->o, 0); return 1; case 8: func_801024D8(a->o, 0); return 1; } } } } if (a->n) return F(VR,W(a->n,0),0x10).f(a->n + F(VR,W(a->n,0),0x10).d, b, c, d); return 0; }
