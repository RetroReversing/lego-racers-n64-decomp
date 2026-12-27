typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[36]; VE *vt; } O;
typedef struct X { u8 _p0[68]; O *x44; } X;
typedef struct CM { u8 _p0[4]; f32 x4; u8 _p1[36]; s32 x2C; } CM;
typedef struct D { u8 x0; u8 _p0[327]; CM *x148; } D;
typedef struct B { u8 _p0[24]; X x; u8 _p1[3404]; D *xDAC; s32 xDB0; } B;
typedef struct M { s32 n; } M;
typedef struct P { u8 _p0[188]; M m; } P;
typedef struct N { u8 _p0[180]; f32 xB4; f32 xB8; } N;
typedef struct W { u8 _p0[76]; s32 x4C; u8 _p1[20]; P *x64; } W;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[156]; B *xA8; W *xAC; f32 xB0; } A;
typedef struct C { u8 _p0[8]; CM *x8; u8 _p1[288]; VE *vt; } C;
typedef struct { s32 m[10]; } MM;
extern f32 D_8002D2B0[]; extern char D_800CF1E0[],D_800CF1E8[]; void func_800FCC78(D*,s32),func_80112C5C(X*),resetPathCache(N*),setPathEntryScaled(N*,f32),setVoiceVolumeShort(N*,f32),updateSceneObjects(P*,s32),releaseFlaggedSlots(P*),func_80113A24(X*),func_801152C8(X*,C*),func_8010E59C(B*),drawFadeQuadList(s32,C*),func_80112CD4(X*); N*findNameTableEntry(M*,char*);
static __inline__ N* fnd(char*s,M*m){ if(m->n==0) return 0; return findNameTableEntry(m,s); }
static __inline__ void sn(N*n,f32 k){ n->xB4=n->xB8*k; }
static __inline__ f32 sn2(f32 r){ return D_8002D2B0[((s32)(r*162.974655f)-0x100)&0x3FF]; }
static __inline__ void sh(CM*c,f32 h){ c->x4=h; c->x2C|=2; }
static __inline__ s32 eq(CM*a,CM*b){ return a==b; } void func_8012FFA4(A*a,C*b){ V z; MM m; V v,p,q; s32 s=a->xAC->x4C; if(a->x4==6) return; if(a->x4==3){ B*c=a->xA8; if(c->xDAC&&eq(c->xDAC->x148,b->x8)){ X*x=&c->x; CM*cm=b->x8; O*o=x->x44; N*n; VC(o,2),&v); VC(o,18),&m); p.x=0; p.y=-1.0f; p.z=0; q.x=0; q.y=0; q.z=1.0f; z.x=0; z.y=0; z.z=0; VC(o,3),&z); VC(o,16),&p,&q); a->xA8->xDAC->x0=1; func_800FCC78(a->xA8->xDAC,0); sh(cm,a->xB0+sn2((f32)a->x8*3.14159274f/1500.0f)*45.0f); VC(b,24)); func_80112C5C(x); n=fnd(D_800CF1E0,&a->xAC->x64->m); resetPathCache(n); sn(n,0.0f); setPathEntryScaled(n,0.0f); setVoiceVolumeShort(n,0.0f); n=fnd(D_800CF1E8,&a->xAC->x64->m); resetPathCache(n); sn(n,0.0f); setPathEntryScaled(n,0.0f); setVoiceVolumeShort(n,0.0f); updateSceneObjects(a->xAC->x64,1500-a->x8); releaseFlaggedSlots(a->xAC->x64); func_80113A24(x); if(a->xA8->xDB0!=3) func_801152C8(x,b); VC(o,3),&v); VC(o,19),&m); func_8010E59C(a->xA8); drawFadeQuadList(s,b); func_80112CD4(x); sh(cm,a->xB0); } } }

