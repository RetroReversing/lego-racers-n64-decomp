typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
#define GP static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); void copyVec3(V*,V*);
typedef struct O { u8 _p0[36]; VE *vt; } O;
typedef struct B { u8 _p0[104]; s32 x68; } B;
typedef struct A { u8 _p0[172]; B *xAC; u8 _p1[16]; V xC0; u8 _p2[12]; s32 xD8; } A;
s32 countSetMaskBits(s32,V*,V*,void*,V*,s32);
static __inline__ void setp(O*o,V*v){ VC(o,3),v); } static __inline__ s32 hit(B*b,V*p,V*q,void*h,V*v,s32 z){ return countSetMaskBits(b->x68,p,q,h,v,z); } static __inline__ void az(V*v,f32 k){ v->z+=k; } static __inline__ void sz(V*v,f32 k){ v->z-=k; } static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
static __inline__ s32 h2(s32 b,V*p,V*q,void*h,V*v,s32 z){ return countSetMaskBits(b,p,q,h,v,z); }
static __inline__ s32 h3(A*a,V*p,V*q,void*h,V*v,s32 z){ return countSetMaskBits(a->xAC->x68,p,q,h,v,z); }
static __inline__ s32 h4(B*b,V*p,V*q,void*h,V*v){ return countSetMaskBits(b->x68,p,q,h,v,0); }
static __inline__ s32 h5(B*b,V*p,V*q,s32*h,V*v){ s32 m=b->x68; return countSetMaskBits(m,p,q,h,v,0); }
static __inline__ void a3(V*v,f32 k){ v->z=v->z+k; } static __inline__ void s3(V*v,f32 k){ v->z=v->z-k; } static __inline__ void s4(V*v,f32 k){ f32 z=v->z; v->z=z-k; } 
void snapCarToGround(A*a,O*o){ s32 h[14]; V v,p,q; if(a->xD8) v=a->xC0; else gp(o,&v); p=v; q=v; p.z+=5.0f; q.z-=50.0f; h2(a->xAC->x68,&p,&q,h,&v,0); v.z+=5.0f; setp(o,&v); }


