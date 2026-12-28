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
extern u8 D_8002FB34[]; extern u8 D_800CD410[]; typedef struct { u8 b[8]; } S8; extern u8 D_80132C00[]; void copyFixedString(); void sprintf(); void appendString(); void func_80104270();
typedef struct { s32 a, b; s16 c; } __attribute__((packed)) P10; typedef P10 A10 __attribute__((aligned(4))); extern A10 D_800CD420;
static __inline__ void setn(const u8 *s) { if (s) { copyFixedString(D_8002FB34, s, 0x100); D_8002FB34[0xFF] = 0; } else D_8002FB34[0] = 0; }
void func_80100C34(u8 *a) { u8 *p; sprintf(W(a,0) + 0xF2, D_800CD410); F(A10,W(a,0),0xE0) = D_800CD420; *(S8 *)D_80132C00 = F(S8,W(a,0),0x4C); D_80132C00[8] = 0; appendString(W(a,0) + 0xE0, D_80132C00); setn(F(u8 *,a,0) + 0xE0); p = a + 0x34C8; if (W(p,0x10)) func_80104270(a + 0x98, W(a,0), D_80132C00, W(W(a,0),0x40), p); else func_80104270(a + 0x98, W(a,0), D_80132C00, W(W(a,0),0x40), 0); }
