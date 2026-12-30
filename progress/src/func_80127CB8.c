typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct B { u8 _p0[1020]; s32 x3FC; } B;
typedef struct Q { u8 _p0[20]; V x14; u8 _p1[12]; f32 x2C; f32 x30; VE *vt; } Q;
typedef struct E { u8 _p0[240]; V xF0; u8 _p1[32]; V x11C; } E;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[4]; s32 x10; u8 _p2[4]; u8 *x18; s32 x1C; u8 _p3[8]; B *x28; u8 _p4[4]; s32 x30; u8 _p5[36]; Q *x58; s32 x5C; s32 **x60; s32 x64; u8 _p6[120]; s32 *xE0; u8 _p7[180]; s32 x198; u8 _p8[8]; s32 x1A4; } A;
typedef struct R { s32 a; s32 b; s32 c; s32 d; s32 *p; } R;
void func_8012687C(A*,B*,V*,s32); void setBoxCenterThunk(s32*,V*); void setBoundRadius(s32*,f32); void func_800FE7C4(void*,f32,s32); void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); Q*func_8011953C(s32,s32); s32 func_801014F8(void*,A*,R*); s32**spawnNamedEffect(s32,char*,s32,s32,s32); void setEffectPosition(s32*,V*); void setEffectBasis(E*,V*,V*); void drawBoundingBox(E*,s32); extern char D_800CEBFC[];
static __inline__ void se(s32**h,V*p){ if(h&&*h) setEffectPosition(*h,p); }
static __inline__ void sr(Q*q,f32 a,f32 b){ q->x2C=a; q->x30=b; }
static __inline__ void sp(E*e,V*p){ e->xF0.x=p->x; e->xF0.y=p->y; e->xF0.z=p->z; }
static __inline__ void ss(E*e,f32 k){ e->x11C.x=k; e->x11C.y=k; e->x11C.z=k; }
static __inline__ void st(V*v,f32 x,f32 y,f32 z){ v->x=x; v->y=y; v->z=z; }
void func_80127CB8(A*a){ R r; V p,q,v; switch(a->x4){ case 2: { E*e; s32*bx; func_8012687C(a,a->x28,&v,0); bx=&a->x30; setBoxCenterThunk(bx,&v); setBoundRadius(bx,3.0f); func_800FE7C4(&a->x28->x3FC,0.0015f,150); sendCarEventAt(a->x10,0x2E,&v,30.0f,300.0f,1.0f,1.0f); a->x58=func_8011953C(a->x10,0x30); if(a->x58){ VC(a->x58,2),1); sr(a->x58,900.0f,90000.0f); a->x58->x14=v; } a->x4=3; a->x8=10000; r.a=4; r.b=1; r.c=0; r.d=0; r.p=bx; a->x1C=func_801014F8(a->x18+0xF0,a,&r); a->x60=spawnNamedEffect(a->x5C,D_800CEBFC,0,0,0); se(a->x60,&v); e=(E*)&a->x64; ss(e,15.0f); v.z+=5.0f; sp(e,&v); v.z-=5.0f; a->xE0=&a->x198; q.x=1.0f; q.y=0; q.z=0; p.x=0; p.y=0; p.z=-1.0f; setEffectBasis(e,&p,&q); drawBoundingBox(e,a->x1A4); break; } case 3: a->x4=6; a->x8=0; break; } }

