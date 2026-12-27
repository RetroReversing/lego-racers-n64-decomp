typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[12]; f32 xC; u8 _p1[20]; VE *vt; f32 m[9]; V p; } O;
typedef struct B { u8 _p0[92]; O *x5C; } B;
typedef struct D { u8 _p0[300]; VE *vt; } D;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[12]; O *x18; O *x1C; B *x20; } A;
static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
static __inline__ void cp(O*q,O*m,f32 k){ q->m[0]=m->m[0]; q->m[1]=m->m[1]; q->m[2]=m->m[2]; q->m[3]=m->m[3]; q->m[4]=m->m[4]; q->m[5]=m->m[5]; q->m[6]=m->m[6]; q->m[7]=m->m[7]; q->m[8]=m->m[8]; q->p=m->p; q->xC=k; }
static __inline__ void sp(O*o,V*v){ VC(o,3),v); } static __inline__ void gpb(B*b,V*v){ gp(b->x5C,v); } static __inline__ void az(V*v,f32 k){ v->z+=k; }
void func_8012E590(A*a,D*b){ V p,q,v; if(a->x4==6) return; gp(a->x20->x5C,&v); v.z+=2.0f; VC(a->x18,3),&v); VC(a->x20->x5C,17),&p,&q); q.x=0; q.y=0; q.z=1.0f; VC(a->x18,16),&p,&q); cp(a->x1C,a->x18,-1.0f); if(a->x4==4) VC(b,46),(s32)((f32)a->x8/1000.0f*191.0f),1); VC(a->x1C,8),b); VC(a->x18,8),b); if(a->x4==4) VC(b,47)); }

