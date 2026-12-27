typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[36]; VE *vt; } O;
typedef struct X { u8 _p0[68]; O *x44; u8 _p1[852]; s32 x39C; } X;
typedef struct O2 { u8 _p0[4]; V x4; u8 _p1[188]; VE *vt; u8 _p2[1500]; s32 x6AC; } O2;
typedef struct B { u8 _p0[24]; X x; u8 _p1[68]; s32 x3FC; u8 _p2[360]; V x568; u8 _p3[1936]; s32 xD04; } B;
typedef struct I { u8 _p0[64]; s32 x40; } I;
typedef struct A { u8 _p0[4]; s32 x4; u8 _p1[8]; s32 x10; u8 _p2[8]; I *x1C; u8 _p3[4]; B *x24; B *x28; u8 _p4[4]; s32 x30; u8 _p5[532]; s32 x248; s32 x24C; } A;
typedef struct { s32 a,b,c,d,e,f,g,h; } K;
void func_8010CE78(B*,s32),func_8010E380(B*),func_8010D174(B*),func_8010D574(B*),func_80115B7C(X*,K*,s32),copyObjectBlobTriple(void*,char*,char*,char*),releaseEffectSlot(s32,s32); s32 spawnNamedEffect(s32,char*,s32,s32,s32); void func_801194C0(s32,s32,V*,f32,f32,f32,f32); extern char D_800CEA00[],D_800CE974[];
static __inline__ void sv(O2*o,V*p){ o->x4.x=p->x; o->x4.y=p->y; o->x4.z=p->z; }
static __inline__ void fl(X*x){ x->x39C|=2; }
static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
static __inline__ void mu(V*d,V*a,f32 k){ d->x=a->x*k; d->y=a->y*k; d->z=a->z*k; } static __inline__ void ad(V*d,V*a){ d->x+=a->x; d->y+=a->y; d->z+=a->z; }
void func_8012537C(A*a,B*b){ V v,r,p,q; K k; V t; if(a->x4==3){ if(b->xD04&1){ func_8010CE78(b,1); func_8010E380(b); } else { O2*o=(O2*)&b->x3FC; if(!(o->x6AC&0x80)){ X*x; s32 m; p=b->x568; q.x=0; q.y=0; q.z=1.0f; func_8010D574(b); r.x=0; r.y=0; r.z=0; sv(o,&r); mu(&r,&p,80.0f); mu(&t,&q,200.0f); ad(&r,&t); VC(o,9),&r,&r); x=&b->x; k.e=225; k.f=225; k.a=0; k.b=0; k.g=255; k.c=0; k.h=0; k.d=0; func_80115B7C(x,&k,100); if(a->x24) func_8010CE78(a->x24,1); func_8010CE78(b,0); func_8010D174(b); fl(x); a->x248=0; a->x28=b; copyObjectBlobTriple(&a->x30,D_800CEA00,D_800CEA00,D_800CEA00); m=a->x1C->x40; if(a->x24C) releaseEffectSlot(m,a->x24C); a->x24C=spawnNamedEffect(m,D_800CE974,0,0,0); gp(x->x44,&v); func_801194C0(a->x10,0x43,&v,30.0f,300.0f,1.0f,1.0f); } } } }


