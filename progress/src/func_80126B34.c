typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[36]; VE *vt; } O;
typedef struct M { u8 _p0[40]; f32 m[9]; } M;
typedef struct D { u8 _p0[92]; O *x5C; u8 _p1[1240]; M *x538; } D;
typedef struct B { u8 _p0[36]; VEi *vt; u8 _p1[80]; s32 x78; u8 _p2[8]; f32 x84; u8 _p3[32]; s32 xA8; } B;
typedef struct Q { u8 _p0[40]; f32 m[9]; u8 _p1[16]; s32 x5C; } Q;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[4]; s32 x10; u8 _p2[16]; D *x24; s32 x28; u8 _p3[248]; s32 x124; Q q; u8 _p4[152]; s32 x220; } A;
static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); void setViewParams(Q*,s32,s32,s32,f32); void setObjectPosition(Q*,V*); void snapToPathStart(Q*,s32);
static __inline__ void sm(Q*q,M*m){ q->m[0]=m->m[0]; q->m[1]=m->m[1]; q->m[2]=m->m[2]; q->m[3]=m->m[3]; q->m[4]=m->m[4]; q->m[5]=m->m[5]; q->m[6]=m->m[6]; q->m[7]=m->m[7]; q->m[8]=m->m[8]; }
void func_80126B34(A*a,B*b,s32 c,D*d,s32 e){ V v; Q*q; s32 k; a->x4=2; a->x8=3000; a->x24=d; a->x28=0; a->x124=c; a->x220=e; {f32 z; s32 y; s32 t; k=b->x78; t=VC(b,23),0); q=&a->q; y=b->xA8; z=b->x84; setViewParams(q,k,t,y,z);} gp(a->x24->x5C,&v); setObjectPosition(q,&v); sm(q,a->x24->x538); q->x5C|=0x10000; snapToPathStart(q,e); q->x5C&=~0x40000; sendCarEventAt(a->x10,0x33,&v,30.0f,300.0f,1.0f,1.0f); }

