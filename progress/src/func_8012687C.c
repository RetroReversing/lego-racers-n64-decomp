typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
#define GP static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); void copyVec3(V*,V*);
typedef struct O { u8 _p0[36]; VE *vt; } O;
typedef struct B { u8 _p0[92]; O *x5C; } B;
typedef struct A { u8 _p0[32]; s32 x20; } A;
GP
s32 countSetMaskBits(s32,V*,V*,void*,V*,s32);
static __inline__ void sub(V*d,V*a,V*b){ d->x=a->x-b->x; d->y=a->y-b->y; d->z=a->z-b->z; }
static __inline__ void add(V*d,V*b){ d->x+=b->x; d->y+=b->y; d->z+=b->z; }
static __inline__ void set(V*d){ d->x=0;d->y=0;d->z=1.0f; } static __inline__ void sc(V*s,V*d,f32 k){ s->x=d->x; s->y=d->y; s->z=d->z*k; } static __inline__ void sc2(V*s,V*d){ s->x=d->x; s->y=d->y; s->z=d->z*50.0f; }
void func_8012687C(A*a,B*b,V*c,void*e){ V v,q; s32 h[14]; V d,s; gp(b->x5C,&v); set(&d); sc(&s,&d,50.0f); sub(&q,&v,&s); if(e==0) e=h; if(countSetMaskBits(a->x20,&v,&q,e,c,0)){ s.x=d.x;s.y=d.y;s.z=d.z; add(c,&s); } else *c=v; }

