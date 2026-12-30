/*DFMT*/#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCE(s,o,k) F(VT*,s,(o)+0x54)->e[k].f((char*)(s) + (o) + F(VT*,s,(o)+0x54)->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d
typedef struct { char p[0x28]; VT *vt; char p2[8]; u32 tag; char p3[0xc]; char name[8]; } O; typedef struct { char p[0x10]; O *o; void *x14; } S; static __inline__ u32 getTag(O *o) { return o->tag; }
#define TAGS while (({ s32 t = VC(p->o,20)); t; }) != 6)
#define OPEN if (VC(p->o,20)) != 5) VC(p->o,19), 5);
#define NAME(c) O *o = p->o; VC(o,20)); c;
typedef struct { s32 v[14]; } A14; typedef struct { s32 v[33]; } A33; typedef struct { s32 v[15]; } A15; typedef struct { s32 v[32]; } A32; typedef struct { s32 v[39]; } A39; typedef struct { s32 v[40]; } A40; typedef struct { s32 a,b,c,d; } R4; typedef struct { char c[8]; } N8; typedef struct { f32 x,y,z; } V;
extern char D_8002FB34[]; int func_80001C20(void*,void*,int); void *func_80001A5C(void*,int,unsigned);
static __inline__ void setname(char *q) { if (q) { func_80001C20(D_8002FB34, q, 0x100); D_8002FB34[0xff] = 0; } else D_8002FB34[0] = 0; }

extern u32 D_8002FAB0; extern u16 D_8002F2B0[]; static __inline__ u32 rnd(void) { D_8002FAB0 = (D_8002FAB0 + 1) & 0x3ff; return D_8002F2B0[D_8002FAB0]; } typedef struct { char c[40]; } EN; EN *findByName__12GolNameTablePCc(void*,void*); void func_80005B70(void*), copyTo__14GolStringTableP9GolStringUs(s32,void*,u16), func_8000619C(void*,void*), func_80005B88(void*,s32);
static __inline__ s32 idx(char *t, char *n) { EN *e = findByName__12GolNameTablePCc(t, n); if (e) return e - F(EN*,t,0x2c); return -1; }
static __inline__ s32 idx2(char *t, char *n) { s32 r = -1; EN *e = findByName__12GolNameTablePCc(t, n); if (e) r = e - F(EN*,t,0x2c); return r; }
static __inline__ s32 idx3(char *t, char *n) { EN *e = findByName__12GolNameTablePCc(t, n); if (!e) return -1; return e - F(EN*,t,0x2c); }
#define copyTo copyTo__14GolStringTableP9GolStringUs


typedef struct { f32 x, y, z; } V3; void resetCarEffectPool(void*); typedef void (*VF)(void*,f32,f32,s32); static __inline__ s32 bz(char *o, char *q) { s32 r = 0; if (I(q,0x6ac) & 0x80) r = !(I(o,0xd08) == 2); return r; }
static __inline__ void sc(V3 *d, V3 *a, f32 f) { d->x = a->x * f; d->y = a->y * f; d->z = a->z * f; } static __inline__ void ad(V3 *d, V3 *a) { d->x += a->x; d->y += a->y; d->z += a->z; } static __inline__ void st(V3 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static __inline__ f32 cl(f32 f) { if (f > 1.0f) return 1.0f; if (f < 0.0f) return 0.0f; return f; }
void updateChaseCamera(char *s, char *h) { V3 r, d, u, w; char *o, *q; s32 m = I(s,0x244); if (!m) return; o = F(char*,h,0x14); if (o == F(char*,s,0x234)) return; q = o + 0x3fc; if (I(o,0xd04) & 1) return; switch (m) { case 1: if (!(I(q,0x6ac) & 2)) { char *v = F(char*,q,0xcc); ((VF)F(void*,v,0x54))(q + F(s16,v,0x50), 2.0f, 0.007f, 0); } break; case 2: if (I(q,0x6ac) & 0x80) m = I(o,0xd08) != 2; else m = 0; if (!m) { f32 f; d = *(V3*)(o + 0x568); u.x = 0.0f; u.y = 0.0f; u.z = 1.0f; resetCarEffectPool(o); r.x = 0.0f; r.y = 0.0f; r.z = 0.0f; { V3 *z = &r; F(f32,q,4) = z->x; F(f32,q,8) = z->y; F(f32,q,0xc) = z->z; } f = 1.0f; if (I(s,0x248)) { f32 g = (f32)I(s,0x250) / (f32)I(s,0x248); f = g * 2.0f; if (!(f > 1.0f)) { if (f < 0.0f) f = 0.0f; } else f = 1.0f; } sc(&r, &d, f * 80.0f); sc(&w, &u, f * 200.0f); ad(&r, &w); VCO(q,0xcc,9), &r, &r); } break; } }




