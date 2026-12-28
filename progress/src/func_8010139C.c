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
extern s32 D_801321F0; extern u8 D_800CD510[]; void pushMemRegion(); void popMemRegion(); void *allocMemBlock(); void fatalError(); void func_80116B70(); typedef struct E { u8 b[0x28]; struct E *n; } E; typedef struct { E *a, *b; s32 c; } O;
static __inline__ E *mk(s32 n) { E *b = allocMemBlock(n * sizeof(E)); E *p = b; s32 i = n - 1; if (i >= 0) { do { func_80116B70(p); p++; i--; } while (i != -1); } return b; }
void func_8010139C(O *o, u32 n) { u32 i; pushMemRegion(D_801321F0); o->a = mk(n); popMemRegion(); if (!o->a) fatalError(D_800CD510, 0, 0, 0); o->b = o->a; i = 0; while (1) { if (i >= n - 1) break; o->a[i].n = &o->a[i] + 1; i++; } o->a[n - 1].n = 0; o->c = 0; }
