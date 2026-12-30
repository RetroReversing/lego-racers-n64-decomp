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

typedef struct T { B *b; s32 x3C; s32 x40; s32 x44; s32 x48; } T;
typedef struct A { u8 _p0[80]; s32 x50; u8 _p1[32]; s32 x74; u8 _p2[16]; N *x88; u8 _p3[6132]; N *x1880; u8 _p4[276]; s32 x1998; } A;
N*func_8012C9AC(void*,s32,s32,s32,s32,s32); s32 func_801115C4(s32,V*,V*,f32,f32,f32); s32 func_8012DCA0(s32,V*,V*,f32,f32,f32); void func_8012058C(N*,T*);
void func_8012BD38(A*a,B*b,s32 c){ N*p; V v,d; T t; t.b=b; t.x40=0; t.x3C=0; if(a->x1998==0){ gpx(&b->x,&v); gd(&b->x,&d); if(nt(b)) t.x40=func_8012DCA0(a->x50,&v,&d,100.0f,160000.0f,0.95f); if(t.x40==0) t.x3C=func_801115C4(a->x74,&v,&d,100.0f,160000.0f,0.9f); } t.x48=0; t.x44=a->x1998; p=a->x88; if(p==0) p=func_8012C9AC(a,1,c,-1,-1,-1); else a->x88=p->nx; p->nx=a->x1880; a->x1880=p; func_8012058C(p,&t); p->x14=c; }
