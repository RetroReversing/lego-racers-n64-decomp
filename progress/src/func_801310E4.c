typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct { s32 a,b,c; } K; 
typedef struct QT { f32 a; f32 b; f32 c; f32 d; } QT;
typedef struct P { s32 n; K *k; V x8; QT x14; V x24; QT x30; s32 x40; s32 x44; } P;
typedef struct A { V x0; QT xC; s32 x1C; f32 x20; f32 x24; P *p; f32 x2C; f32 x30; s32 x34; s32 x38; V x3C; V x48; QT x54; QT x64; s32 x74; } A;
f32 func_80132050(K*),func_80132030(K*); s32 func_80131F74(K*),func_80131F58(K*); void func_80131F84(K*,V*),func_80131FD4(K*,QT*),quat_nlerp(QT*,QT*,f32,QT*);
static __inline__ void add(V*d,V*a,V*b){ d->x=a->x+b->x; d->y=a->y+b->y; d->z=a->z+b->z; }
static __inline__ void sub(V*d,V*a,V*b){ d->x=a->x-b->x; d->y=a->y-b->y; d->z=a->z-b->z; }
static __inline__ void ade(V*d,V*b){ d->x+=b->x; d->y+=b->y; d->z+=b->z; }
static __inline__ void sbe(V*d,V*b){ d->x-=b->x; d->y-=b->y; d->z-=b->z; }
static __inline__ void mul(V*d,V*a,f32 k){ d->x=a->x*k; d->y=a->y*k; d->z=a->z*k; }
static __inline__ s32 inc(s32 i){ i++; return i; } static __inline__ s32 fr(P*p){ return p->x44; } static __inline__ s32 fl(P*p){ return p->x40; } static __inline__ s32 ge(s32 i,s32 n){ return i>=n; } static __inline__ s32 lst(P*p,s32 i){ return i>=p->n; }
void func_801310E4(A*a,f32 dt){ V v,e; K*k; s32 t,n; f32 b0,b1,c0,c1,f; if(a->p==0) return; a->x30+=dt*a->x2C; t=(s32)a->x30; if(a->x34<0){ a->x3C=a->p->x8; a->x54=a->p->x14; a->x74=0; k=&a->p->k[a->x38]; func_80131F84(k,&v); add(&a->x48,&a->x3C,&v); b0=0; b1=0; func_80131FD4(k,&a->x64); a->x1C=4; } else { k=&a->p->k[a->x34]; b0=func_80132050(k); b1=func_80132030(k); k=&a->p->k[a->x38]; } c0=func_80132050(k); c1=func_80132030(k); n=a->x74+func_80131F74(k); if(t<a->x74){ while(1){ if(a->x34==0){ t=0; a->x30=0; break; } n=a->x74; a->x38=a->x34; a->x48=a->x3C; a->x64=a->x54; k=&a->p->k[a->x34]; func_80131F84(k,&v); sbe(&a->x3C,&v); c0=b0; c1=b1; a->x74-=func_80131F74(k); a->x34--; k=&a->p->k[a->x34]; a->x1C=func_80131F58(k); b0=func_80132050(k); b1=func_80132030(k); func_80131FD4(k,&a->x54); if(!(t<a->x74)) break; } } else { while(1){ if(t<n) break; b0=c0; b1=c1; a->x34=a->x38; a->x74=n; a->x3C=a->x48; a->x54=a->x64; { s32 m=a->p->n; a->x38++; if(ge(a->x38,m)){ a->x3C=a->p->x24; a->x48=a->x3C; a->x54=a->p->x30; a->x74=a->p->x40; a->x34=a->p->x44; t=a->x74+t-n; a->x30=(f32)t; a->x38=inc(a->x34); } } k=&a->p->k[a->x38]; a->x1C=func_80131F58(k); c0=func_80132050(k); c1=func_80132030(k); func_80131F84(k,&v); func_80131FD4(k,&a->x64); ade(&a->x48,&v); n+=func_80131F74(k); } } { s32 d=n-a->x74; f=(f32)(t-a->x74)/(f32)d; } a->x20=(c1-b1)*f+b1; a->x24=(c0-b0)*f+b0; sub(&v,&a->x48,&a->x3C); mul(&e,&v,f); add(&a->x0,&a->x3C,&e); quat_nlerp(&a->x54,&a->x64,f,&a->xC); }

