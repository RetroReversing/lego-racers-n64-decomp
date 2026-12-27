typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct E { V p; u8 _p0[4]; u8 f; } E;
typedef struct A { E *e; s32 n; } A;
void vec3Normalize(V*,V*);
static __inline__ f32 dist(V*a,V*b){ f32 x=a->x-b->x,y=a->y-b->y,z=a->z-b->z; return x*x+y*y+z*z; }
static __inline__ void sub(V*d,V*a,V*b){ d->x=a->x-b->x; d->y=a->y-b->y; d->z=a->z-b->z; }
static __inline__ f32 dot(V*a,V*b){ return a->x*b->x+a->y*b->y+a->z*b->z; }
E*func_8012DCA0(A*a,V*b,V*c,f32 lo,f32 hi,f32 cs){ f32 best=1e37f; s32 k=-1; s32 i; V p,d; for(i=0;;i++){ E*e; f32 q; if(!(i<a->n)) break; e=(E*)(i*sizeof(E)+(u32)a->e); if(!(e->f&2)) continue; p=e->p; q=dist(&p,b); if(q<lo) continue; if(q>hi) continue; d.x=p.x-b->x; d.y=p.y-b->y; d.z=p.z-b->z; vec3Normalize(&d,&d); if(dot(&d,c)<cs) continue; if(q<best){ best=q; k=i; } } {E*r; if(k>=0) r=&a->e[k]; else r=0; return r;} }


