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
typedef struct { u8 b[0x150]; } E; typedef struct { u8 b[0x140]; } G; typedef struct { u8 b[0x24]; } K; typedef struct { u8 pp[0x31C]; K k[2]; u8 ppp[0x6A8 - 0x364]; s32 a[2]; u8 q[0x2810 - 0x6B0]; G g[2]; u8 qq[0x10]; s32 b[2]; E e[2]; } O;
s32 isPartReady(); void clearObjectWords24And28(); void func_800FC960(); void func_800FC8E8(); void func_8010E4E8(); void setObjField70To1(); void func_8010D05C(); void setObjField20To1(); void func_80115E58(); void func_80107730();
void func_80107568(u8 *a) { V3 u, v, w; u32 i, j; s32 r; r = 0; if (W(a,0x380) && W(a,0x2AA0) && W(W(a,0x2AA0),0x24)) r = isPartReady(W(W(a,0x2AA0),0x24)) != 0; if (r) { VC(W(W(a,0x2AA0),0),0xC,0x88), &w); VC(W(W(a,0x2AA0),0),0xC,0x40), &u, &v); for (j = 0; j < 2; j++) { if (((O *)a)->b[j]) { clearObjectWords24And28(((O *)a)->b[j]); func_800FC960(&((O *)a)->e[j], &w); func_800FC8E8(&((O *)a)->e[j], &u, &v); } } W(a,0x3304) = 0; } if ((u32)W(a,0x3304) >= 2000 && (!W(a,0x2AA0) || !W(W(a,0x2AA0),0x24))) { W(a,0x3304) = 0; W(a,0x3300) = 2; for (i = 0; i < F(u32,W(a,4),0x330); i++) { func_8010E4E8(((O *)a)->a[i]); if (!W(a,0x3334)) setObjField70To1(&((O *)a)->g[i]); func_8010D05C(((O *)a)->a[i]); setObjField20To1(&((O *)a)->k[i]); } if (W(a,0x18)) func_80115E58(W(a,0x18)); func_80107730(a); } }
