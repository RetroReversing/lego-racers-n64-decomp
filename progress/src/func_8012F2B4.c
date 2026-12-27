typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[12]; f32 xC; u8 _p1[20]; VE *vt; f32 m[9]; V p; } O;
typedef struct B { u8 _p0[84]; O *x54; } B;
typedef struct A { u8 _p0[24]; B *x18; u8 _p1[4]; O *x20; O *x24; O *x28; } A;
static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
static __inline__ void cp(O*q,O*m,f32 k){ q->m[0]=m->m[0]; q->m[1]=m->m[1]; q->m[2]=m->m[2]; q->m[3]=m->m[3]; q->m[4]=m->m[4]; q->m[5]=m->m[5]; q->m[6]=m->m[6]; q->m[7]=m->m[7]; q->m[8]=m->m[8]; q->p=m->p; q->xC=k; }
static __inline__ void g3(O*o,V*v,s32 i){ v->x=o->m[i]; v->y=o->m[i+1]; v->z=o->m[i+2]; }
static __inline__ void ma(V*v,V*d,f32 k){ v->x+=d->x*k; v->y+=d->y*k; v->z+=d->z*k; }
static __inline__ void sp(O*o,V*v){ VC(o,3),v); }
void func_8012F2B4(A*a){ V d,u,w,v; O*o=a->x18->x54; VC(o,2),&v); g3(o,&d,0); g3(o,&u,3); g3(o,&w,6); v.x+=d.x*-2.0f; v.y+=d.y*-2.0f; v.z+=d.z*-2.0f; v.x+=w.x*3.0f; v.y+=w.y*3.0f; v.z+=w.z*3.0f; VC(a->x20,3),&v); VC(a->x20,16),&u,&w); cp(a->x24,a->x20,-1.0f); cp(a->x28,a->x20,-1.0f); }

