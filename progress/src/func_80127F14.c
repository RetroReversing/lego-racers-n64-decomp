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
typedef struct B { u8 _p0[24]; X x; u8 _p1[68]; s32 x3FC; u8 _p2[2308]; s32 xD04; } B;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[4]; s32 x10; } A;
static __inline__ void st(O2*o,f32 a,f32 b,f32 c){ ((void(*)(char*,f32,f32,f32))o->vt[10].f)((char*)o+o->vt[10].d,a,b,c); }
static __inline__ void fl(X*x){ x->x39C|=2; }
static __inline__ void gp(X*x,V*v){ VC(x->x44,2),v); }
void func_80127F14(A*a,B*b){ V v; if(a->x4!=5 && !(b->xD04&8)){ f32 one=1.0f; st((O2*)&b->x3FC,one,0.007f,one); fl(&b->x); a->x4=6; a->x8=0; gp(&b->x,&v); sendCarEventAt(a->x10,0x2F,&v,200.0f,600.0f,one,one); } }
