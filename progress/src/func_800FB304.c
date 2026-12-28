#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define W(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VR;
typedef struct { s32 x, y, z; } V3;
typedef struct { f32 x, y, z; } VF3;
f32 sqrtf(f32);
static __inline__ f32 dot(VF3 *a, VF3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline__ void get(u8 *o, VF3 *v) { v->x = F(f32,o,0x28); v->y = F(f32,o,0x2C); v->z = F(f32,o,0x30); }
static __inline__ void get2(u8 *o, VF3 *v) { v->x = F(f32,o,0x34); v->y = F(f32,o,0x38); v->z = F(f32,o,0x3C); }
void func_800FB3A0(); void releaseStringBuffer(); void freeHeapBlock(); typedef struct { u8 b[12]; } E; typedef struct { u8 p[12]; E e[3]; E f; E g; } O;
void func_800FB304(O *a, u32 fl) { func_800FB3A0(a); releaseStringBuffer(&a->g, 2); releaseStringBuffer(&a->f, 2); { E *b = a->e; if (b) { E *q = b + 3; if (b != q) { E *f = b; do { q--; releaseStringBuffer(q, 2); } while (f != q); } } } if (fl & 1) freeHeapBlock(a); }
