typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[12]; f32 xC; u8 _p1[20]; VE *vt; u8 _p2[36]; V p; u8 _p3[4]; s32 x5C; } O;
typedef struct B { u8 _p0[1020]; s32 x3FC; u8 _p1[2244]; V *xCC4; } B;
typedef struct Q { u8 _p0[20]; V x14; V x20; f32 x2C; f32 x30; VE *vt; } Q;
typedef struct R { s32 a; s32 b; s32 c; s32 d; s32 *p; } R;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[4]; s32 x10; u8 _p2[4]; u8 *x18; s32 x1C; u8 _p3[8]; B *x28; V x2C; u8 _p4[4]; O *x3C; O *x40; O *x44; s32 x48; u8 _p5[36]; Q *x70; } A;
void func_8012687C(A*,B*,V*,s32); void setBoxCenterThunk(s32*,V*); void setBoundRadius(s32*,f32); void func_800FE7C4(void*,f32,s32); void func_801194C0(s32,s32,V*,f32,f32,f32,f32); Q*func_8011953C(s32,s32); s32 func_801014F8(void*,A*,R*); void snapToPathStart(O*,s32);
static __inline__ void sp(O*o,V*v){ VC(o,3),v); }
static __inline__ void cp(O*q,O*m,f32 k){ q->p=m->p; q->xC=k; }
static __inline__ void of(O*o){ o->x5C|=0x10000; }
static __inline__ void cv(V*d,V*a){ d->x=a->x; d->y=a->y; d->z=a->z; }
static __inline__ void sr(Q*q,f32 a,f32 b){ q->x2C=a; q->x30=b; }
static __inline__ void st(V*v,f32 x,f32 y,f32 z){ v->x=x; v->y=y; v->z=z; }
static __inline__ void sd(Q*q,V*p){ q->x20.x=p->x; q->x20.y=p->y; q->x20.z=p->z; }
void func_801264D4(A*a){ R r; V v,u,z; s32*bx; V*q; func_8012687C(a,a->x28,&v,0); v.z+=30.0f; sp(a->x3C,&v); v.z-=30.0f; cp(a->x40,a->x3C,-1.0f); cp(a->x44,a->x3C,-1.0f); of(a->x3C); snapToPathStart(a->x3C,0); of(a->x40); snapToPathStart(a->x40,0); of(a->x44); snapToPathStart(a->x44,0); q=a->x28->xCC4; if(q) cv(&a->x2C,q); else { a->x2C.x=1.0f; a->x2C.y=0; a->x2C.z=0; } u.x=0; u.y=0; u.z=1.0f; VC(a->x3C,16),&a->x2C,&u); bx=&a->x48; setBoxCenterThunk(bx,&v); setBoundRadius(bx,10.0f); func_800FE7C4(&a->x28->x3FC,0.0015f,150); func_801194C0(a->x10,0x21,&v,30.0f,300.0f,1.0f,1.0f); a->x70=func_8011953C(a->x10,0x22); VC(a->x70,2),1); sr(a->x70,900.0f,90000.0f); a->x70->x14=v; z.x=0; z.y=0; z.z=0; sd(a->x70,&z); a->x4=2; a->x8=20000; r.a=4; r.b=1; r.c=0; r.d=0; r.p=bx; a->x1C=func_801014F8(a->x18+0xF0,a,&r); }
