typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[36]; VE *vt; } O;
typedef struct P { u8 _p0[92]; O *x5C; } P;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[4]; s32 x10; u8 _p2[12]; P *x20; } A;
void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); void func_8010D560(P*);
static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void func_8012E794(A*a){ switch(a->x4){ case 3: a->x8=1000; a->x4=4; break; case 4: { V v; a->x4=6; gp(a->x20->x5C,&v); v.z+=5.0f; sendCarEventAt(a->x10,0x3B,&v,30.0f,300.0f,1.0f,1.0f); func_8010D560(a->x20); break; } } }
