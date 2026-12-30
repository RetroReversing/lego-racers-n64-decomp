typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
#define GP static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); void copyVec3(V*,V*);
typedef struct N { u8 _p0[12]; struct N *nx; u8 _p1[4]; s32 x14; } N;
typedef struct O { u8 _p0[36]; VE *vt; V d; } O;
typedef struct X { u8 _p0[68]; O *x44; } X;
typedef struct B { u8 _p0[24]; X x; u8 _p1[3240]; s32 xD08; } B;
static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
static __inline__ void gpx(X*x,V*v){ gp(x->x44,v); }
static __inline__ void gd(X*x,V*v){ O*o=x->x44; v->x=o->d.x; v->y=o->d.y; v->z=o->d.z; }
static __inline__ s32 nt(B*b){ return b->xD08!=2; }

typedef struct P { u8 _p0[152]; s32 x98; } P;
typedef struct A { u8 _p0[28]; s32 x1C; u8 _p1[48]; s32 x50; u8 _p2[8]; P *x5C; u8 _p3[20]; s32 x74; u8 _p4[20]; N *x8C; u8 _p5[6128]; N *x1880; u8 _p6[276]; s32 x1998; } A;
N*func_8012C9AC(void*,s32,s32,s32,s32,s32); s32 func_801113CC(s32,V*,V*,f32,f32,f32); s32 func_801115C4(s32,V*,V*,f32,f32,f32); s32 func_8012DCA0(s32,V*,V*,f32,f32,f32); void func_801235BC(N*,s32,B*,s32,s32,s32,s32);
static __inline__ void pu(A*a,N*p){ p->nx=a->x1880; a->x1880=p; } static __inline__ void pu2(N**h,N*p){ p->nx=*h; *h=p; }
static __inline__ N*gb(A*a,s32 c){ N*p=a->x8C; if(p==0) p=func_8012C9AC(a,1,c,-1,-1,-1); else a->x8C=p->nx; return p; }
static __inline__ N*ga(A*a,s32 c){ N*p=a->x8C; if(p==0) p=func_8012C9AC(a,1,c,-1,-1,-1); else a->x8C=p->nx; p->nx=a->x1880; a->x1880=p; return p; }
static __inline__ void ini(N*p,A*a,B*b,s32 r,s32 s){ func_801235BC(p,a->x5C->x98,b,r,s,a->x1C,0); }
static __inline__ void in2(N*p,P*q,B*b,s32 r,s32 s,s32 z){ func_801235BC(p,q->x98,b,r,s,z,0); }
static __inline__ void in3(N*p,s32 q,B*b,s32 r,s32 s,s32 z){ func_801235BC(p,q,b,r,s,z,0); }
void func_8012BEAC(A*a,B*b,s32 c){ N*p; V v,d; s32 r,s; gpx(&b->x,&v); gd(&b->x,&d); s=0; r=func_801113CC(a->x74,&v,&d,100.0f,62500.0f,0.93f); if(r==0){ r=func_801115C4(a->x74,&v,&d,100.0f,160000.0f,0.6f); if(r==0&&nt(b)) s=func_8012DCA0(a->x50,&v,&d,100.0f,160000.0f,0.95f); } p=a->x8C; if(p==0) p=func_8012C9AC(a,1,c,-1,-1,-1); else a->x8C=p->nx; p->nx=a->x1880; a->x1880=p; in3(p,a->x5C->x98,b,r,s,a->x1C); p->x14=c; }

