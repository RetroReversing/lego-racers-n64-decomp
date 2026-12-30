typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
#define GP static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); void copyVec3(V*,V*);
typedef struct N { VE *vt; s32 x4; u32 x8; struct N *nx; u8 _p0[4]; s32 x14; } N;
typedef struct A { u8 _p0[6272]; N *x1880; } A;
static __inline__ s32 eq(s32 t,s32 st,N*p,u32 ag){ return t==st&&p->x8<ag; }
static __inline__ s32 gt(s32 t,s32 st){ return t>st; } static __inline__ s32 bt(s32 t,s32 st,N*p,u32 ag){ return t>st||(t==st&&p->x8<ag); } static __inline__ s32 b2(s32 t,s32 st,N*p,u32 ag){ if(t>st) return 1; if(t==st) return p->x8<ag; return 0; }
N*func_8012C9AC(A*a,s32 ty,s32 c,s32 d,s32 e,s32 f){ N*pv=0; N*b=0; N*bp=0; s32 st=0; u32 ag=-1; N*p=a->x1880; while(1){ s32 m; if(p==0) break; m=0; if(((VEi*)p->vt)[7].f((char*)p+p->vt[7].d)==ty){ if(p->x14==c||p->x14==d||p->x14==e||p->x14==f) m=1; } if(m){ s32 t=p->x4; if(t>st){ st=t; ag=p->x8; b=p; bp=pv; } else if(eq(t,st,p,ag)){ st=t; ag=p->x8; b=p; bp=pv; } } pv=p; p=p->nx; } if(bp==0) a->x1880=b->nx; else bp->nx=b->nx; b->nx=0; VC(b,8)); return b; }


