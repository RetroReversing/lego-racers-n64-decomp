typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct { s32 a,b,c; } K; 
typedef struct QT { f32 a; f32 b; f32 c; f32 d; } QT;
typedef struct P { s32 n; K *k; } P;
typedef struct A { V x0; u8 _p0[28]; P *p; u8 _p1[4]; f32 x30; s32 x34; s32 x38; V x3C; V x48; QT x54; QT x64; s32 x74; } A;
s32 keyframeDuration(K*); void keyframePosition(K*,V*),keyframeRotation(K*,QT*),updatePathFollower(A*,f32); f32 sqrtf(f32);
static __inline__ void ade(V*d,V*b){ d->x+=b->x; d->y+=b->y; d->z+=b->z; }
static __inline__ void sbe(V*d,V*b){ d->x-=b->x; d->y-=b->y; d->z-=b->z; }
static __inline__ void sub(V*d,V*a,V*b){ d->x=a->x-b->x; d->y=a->y-b->y; d->z=a->z-b->z; }
static __inline__ void mul(V*d,V*a,f32 k){ d->x=a->x*k; d->y=a->y*k; d->z=a->z*k; }
static __inline__ void mue(V*d,f32 k){ d->x*=k; d->y*=k; d->z*=k; }
static __inline__ f32 dot(V*a,V*b){ return a->x*b->x+a->y*b->y+a->z*b->z; }
static __inline__ f32 ln(V*a){ return sqrtf(a->x*a->x+a->y*a->y+a->z*a->z); }
static __inline__ f32 dis2(V*a,V*b){ f32 x=a->x-b->x,y=a->y-b->y,z=a->z-b->z; return x*x+y*y+z*z; }
static __inline__ f32 dis(V*a,V*b){ f32 x=a->x-b->x,y=a->y-b->y,z=a->z-b->z; return sqrtf(x*x+y*y+z*z); }
static __inline__ s32 ge(s32 i,s32 n){ return i>=n; }
void func_80131684(A*a,V*w){ V p,q,v,d,e; K*k0,*k; s32 i0,i1,t0,t1; f32 r,L,inv,g; i0=a->x34; i1=a->x38; t0=a->x74; k=&a->p->k[i1]; t1=t0+keyframeDuration(k); p=a->x3C; q=a->x48;
while(1){ if(!(dis2(&p,&q)<0.001f)) break; i0=i1; t0=t1; p=q; i1++; if(ge(i1,a->p->n)) return; k=&a->p->k[i1]; keyframePosition(k,&v); t1=t0+keyframeDuration(k); ade(&q,&v); }
k0=&a->p->k[i0]; sub(&d,&q,&p); L=ln(&d); inv=1.0f/L; mue(&d,inv); g=dot(w,&d);
if(g<0){ g=-g; r=dis(&a->x0,&p); while(1){ if(!(r<g)) break; mul(&e,&d,-r); sbe(w,&e); do{ i1=i0; i0=i1-1; q=p; k=k0; t1=t0; if(i0<0) return; t0-=keyframeDuration(k); keyframePosition(k,&v); k0=&a->p->k[i0]; sbe(&p,&v); }while(dis2(&p,&q)<0.001f); sub(&d,&q,&p); r=ln(&d); inv=1.0f/r; mue(&d,inv); g=dot(w,&d); if(g>0){ g=0; break; } g=-g; } g=r-g; }
else { r=dis(&a->x0,&q); while(1){ if(!(r<g)) break; mul(&e,&d,r); sbe(w,&e); do{ i0=i1; t0=t1; k0=k; p=q; i1++; if(ge(i1,a->p->n)) return; k=&a->p->k[i1]; t1=t0+keyframeDuration(k); keyframePosition(k,&v); ade(&q,&v); }while(dis2(&p,&q)<0.001f); sub(&d,&q,&p); r=ln(&d); inv=1.0f/r; mue(&d,inv); g=dot(w,&d); L=r; if(g<0){ g=0; break; } } g=g+L-r; }
{ f32 h=g*inv; a->x30=(f32)t0+(f32)(t1-t0)*h; } a->x74=t0; a->x34=i0; a->x38=i1; a->x3C=p; a->x48=q; keyframeRotation(k0,&a->x54); keyframeRotation(k,&a->x64); updatePathFollower(a,0.0f); }


