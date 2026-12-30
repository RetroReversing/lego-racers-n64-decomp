typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[36]; VE *vt; } O;
typedef struct E { u8 _p0[32]; u8 x20; } E;
typedef struct D { u8 _p0[328]; s32 x148; } D;
typedef struct B { u8 _p0[16]; s32 x10; u8 _p1[72]; O *x5C; u8 _p2[1152]; O x4E0; u8 _p3[1980]; E *xCC4; u8 _p4[228]; D *xDAC; } B;
typedef struct C4 { u8 r; u8 g; u8 b; u8 a; } C4;
typedef struct R { u8 _p0[8]; C4 x8; } R;
typedef struct P { u8 _p0[76]; s32 x4C; } P;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[12]; s32 x18; u8 _p2[140]; B *xA8; P *xAC; u8 _p3[4]; V xB4; V xC0; u8 _p4[12]; s32 xD8; s32 xDC; s32 xE0; } A;
s32 hasFlaggedEntry(s32); R*acquireFreeEntry(s32,s32,s32,s32,s32); E*getEntry36ByIndex(s32,s32); void movePointAlongPath(s32,V*,f32,E*); void stepObjectMotion(void*,s32); void tickSeekerTimer(A*,s32);
static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
static __inline__ void st(O*o,V*v){ VC(o,3),v); }
static __inline__ void sc(C4*c,u8 r,u8 g,u8 b){ c->r=r; c->g=g; c->b=b; }
static __inline__ void sp(B*b,V*v){ st(b->x5C,v); st(&b->x4E0,v); } static __inline__ void mv(B*b,V*v,f32 k,E*n){ movePointAlongPath(b->x10,v,k,n); st(b->x5C,v); st(&b->x4E0,v); }
void func_8012FD64(A*a,s32 b){ s32 s; C4 c; V w; if(a->x4==6) return; s=a->xAC->x4C; if((u32)a->x8<200&&a->x4==2&&a->xE0==0&&!hasFlaggedEntry(s)){ R*r=acquireFreeEntry(s,200,0,0,a->xA8->xDAC->x148); if(r){ c.r=0; c.g=0; c.b=100; r->x8=c; } } if(a->x4==3){ if(a->xD8){ f32 t=(f32)a->x8/1500.0f; w.x=a->xC0.x-t*(a->xC0.x-a->xB4.x); w.y=a->xC0.y-t*(a->xC0.y-a->xB4.y); w.z=a->xC0.x-t*(a->xC0.z-a->xB4.z); { V*pw=&w; st(a->xA8->x5C,pw); st(&a->xA8->x4E0,pw); } } else if(a->xDC&&a->xA8->x10){ f32 k=(f32)b*0.6f; E*n=a->xA8->xCC4; if(n) n=getEntry36ByIndex(a->xA8->x10,n->x20); gp(a->xA8->x5C,&w); { V*pw=&w; movePointAlongPath(a->xA8->x10,pw,k,n); st(a->xA8->x5C,pw); st(&a->xA8->x4E0,pw); } } } stepObjectMotion(&a->x18,b); tickSeekerTimer(a,b); }

