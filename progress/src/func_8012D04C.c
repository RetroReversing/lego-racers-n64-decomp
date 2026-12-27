typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[36]; VE *vt; } O;
typedef struct B1 { u8 _p0[92]; O *x5C; } B1;
typedef struct T { u8 _p0[368]; B1 *x170; } T;
typedef struct N { VE *vt; s32 x4; u8 _p0[4]; struct N *nx; u8 _p1[4]; s32 x14; } N;
typedef struct A { u8 _p0[116]; T *x74; u8 _p1[6152]; N *x1880; } A;
typedef struct B { u8 _p0[20]; V x14; V x20; u8 _p1[8]; VE *vt; } B;
extern f32 D_80132F60;
static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
static __inline__ f32 dist(V*a,V*b){ f32 x=a->x-b->x,y=a->y-b->y,z=a->z-b->z; return x*x+y*y+z*z; }
static __inline__ s32 is(N*m,s32 c,s32 d){ return ((VEi*)m->vt)[7].f((char*)m+m->vt[7].d)==1 && m->x14==c && m->x4==d; }
static __inline__ s32 on(B*m){ return ((VEi*)m->vt)[4].f((char*)m+m->vt[4].d); }
static __inline__ void sp(B*b,V*p){ b->x14=*p; }
static __inline__ void sd(B*b,V*p){ b->x20.x=p->x; b->x20.y=p->y; b->x20.z=p->z; }
static __inline__ void off(B*b){ if(on(b)) VC(b,3)); } static __inline__ B1*gq(T*t){ if(t->x170) return t->x170; return 0; } static __inline__ B1*gr(T*t){ B1*r=t->x170; if(r) return r; return 0; } static __inline__ s32 pos(T*t,V*v){ B1*q=t->x170; if(q){ gp(q->x5C,v); return 1; } return 0; }
void func_8012D04C(A*a,B*b,s32 c,s32 d){ B1*q=a->x74->x170,*z=q; if(!q) off(b); else { V v,w,u; f32 best; N*bn=0; N*p; gp(z->x5C,&v); best=1e37f; p=a->x1880; while(1){ if(p==0) break; if(is(p,c,d)){ f32 t; VC(p,10),&w); t=dist(&v,&w); if(t<best){ best=t; bn=p; } } p=p->nx; } if(best<D_80132F60){ if(!on(b)) VC(b,2),1); VC(bn,10),&v); VC(bn,11),&u); sp(b,&v); sd(b,&u); } else off(b); } }

