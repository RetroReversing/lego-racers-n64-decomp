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
typedef struct B { u8 _p0[24]; X x; } B;
typedef struct A { u8 _p0[116]; s32 x74; u8 _p1[8]; N *x80; u8 _p2[6140]; N *x1880; u8 _p3[276]; s32 x1998; } A;
GP
static __inline__ void gpx(X*x,V*v){ gp(x->x44,v); }
static __inline__ void gd(X*x,V*v){ O*o=x->x44; v->x=o->d.x; v->y=o->d.y; v->z=o->d.z; v->x=-v->x; v->y=-v->y; v->z=-v->z; }
N*func_8012C9AC(void*,s32,s32,s32,s32,s32); s32 func_801115C4(s32,V*,V*,f32,f32,f32); void func_80121FD0(N*,B*,s32);
void func_8012C190(A*a,B*b,s32 c){ N*p=a->x80; V v,d; if(p==0) p=func_8012C9AC(a,4,c,-1,-1,-1); else a->x80=p->nx; p->nx=a->x1880; a->x1880=p; gpx(&b->x,&v); gd(&b->x,&d); func_80121FD0(p,b,func_801115C4(a->x74,&v,&d,100.0f,160000.0f,0.9f)); p->x14=c; }
