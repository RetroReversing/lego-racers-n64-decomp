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
void func_80100350(); void func_8010037C(); void func_801003B0();
void func_800FD8B4(u8 *a) { W(a,0x6DC) = 0; W(a,0x6E0) = 0; W(a,0x6E4) = 0; W(a,0x6E8) = 0; func_80100350(a, 0x21); func_8010037C(a, 0x21); func_801003B0(a, 0x21); F(f32,a,0x720) = 120.0f; W(a,0x724) = 0; W(a,0x730) = 0; W(a,0x7B0) = 0; W(a,0x7B8) = 0; W(a,0x7B4) = 0; W(a,0x7BC) = 0; W(a,0x7C0) = 0; W(a,0x7C4) = 0; W(a,0x7C8) = 0; W(a,0x7CC) = 0; W(a,0x7D0) = 0; W(a,0x65C) = 0; W(a,0x66C) = 0; W(a,0x668) = 0; F(f32,a,0x7D4) = 1.0f; F(f32,a,0x7D8) = 1.0f; W(a,0x734) = 0; W(a,0x6EC) = 0; W(a,0x6F0) = 0; W(a,0x6F4) = 0; W(a,0x6F8) = 0; W(a,0x6FC) = 0; W(a,0x700) = 0; F(f32,a,0x704) = 1.0f; W(a,0x728) = -1; W(a,0x72C) = 0; }
