typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[36]; VE *vt; } O;
typedef struct P { u8 _p0[92]; O *x5C; u8 _p1[928]; V x400; } P;
typedef struct Q { u8 _p0[20]; V x14; f32 x; f32 y; f32 z; } Q;
typedef struct A { u8 _p0[4]; s32 x4; u8 _p1[16]; O *x18; O *x1C; P *x20; u8 _p2[4]; Q *x28; } A;
void tickSeekerTimer(A*,s32);
static __inline__ void sp(Q*q,V*v){ q->x14=*v; }
static __inline__ void sw(Q*q,V*w){ q->x=w->x; q->y=w->y; q->z=w->z; }
void func_8012E49C(A*a,s32 b){ if(a->x4!=6){ V v,w; tickSeekerTimer(a,b); VC(a->x20->x5C,2),&v); w=a->x20->x400; if(a->x28){ sp(a->x28,&v); sw(a->x28,&w); } VC(a->x18,4),b); VC(a->x1C,4),b); } }
