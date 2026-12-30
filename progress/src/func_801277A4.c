typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
#define GP static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); void copyVec3(V*,V*);
typedef struct O { u8 _p0[36]; VE *vt; } O;
typedef struct O2 { u8 _p0[204]; VE *vt; } O2;
typedef struct X { u8 _p0[68]; O *x44; u8 _p1[852]; s32 x39C; } X;
typedef struct B { u8 _p0[24]; X x; u8 _p1[68]; s32 x3FC; u8 _p2[2308]; s32 xD04; u8 _p3[92]; u32 xD64; } B;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[4]; s32 x10; u8 _p2[16]; B *x24; u8 _p3[8]; s32 x30; } A;
void playCarIdleSoundIfReady(B*,s32); void playCarRandomSound(B*); void func_801035DC(void*,B*); void takeTrackedCarObject(B*);
static __inline__ void st(O2*o,f32 a,f32 b,f32 c){ ((void(*)(char*,f32,f32,f32))o->vt[10].f)((char*)o+o->vt[10].d,a,b,c); }
static __inline__ void fl(X*x){ x->x39C|=2; }
static __inline__ void gp(X*x,V*v){ VC(x->x44,2),v); }
void func_801277A4(A*a,B*b){ if(a->x4==3){ if(b->xD04&1){ playCarIdleSoundIfReady(b,1); playCarRandomSound(b); if(b->xD64>=2){ func_801035DC(&a->x30,b); a->x24=b; } } else { V v; st((O2*)&b->x3FC,2.0f,0.007f,0.0f); if(a->x24) playCarIdleSoundIfReady(a->x24,1); playCarIdleSoundIfReady(b,0); takeTrackedCarObject(b); fl(&b->x); gp(&b->x,&v); sendCarEventAt(a->x10,0x32,&v,200.0f,600.0f,1.0f,1.0f); } } }
