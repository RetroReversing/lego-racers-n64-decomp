typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[36]; VE *vt; } O;
typedef struct P { u8 _p0[92]; O *x5C; } P;
typedef struct Q { s32 z; u8 _p0[8]; f32 xC; u8 _p1[72]; f32 x58; } Q;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[12]; Q q; u8 _p2[52]; P *xA8; } A;
void setCarBodyScale(void*,f32); void setObjectPosition(Q*,V*); void updateObjectControl(Q*,s32); extern f32 D_8002D2B0[];
static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void func_80130304(A*a,s32 b){ if(a->x4==2){ V v; f32 t; Q*q; t=D_8002D2B0[((s32)((f32)a->x8/500.0f*3.1415927f*162.97466f)-256)&0x3FF]; q=&a->q; q->xC=-1.0f; q->x58=t; if((u32)a->x8<250) setCarBodyScale((u8*)a->xA8+0x18,t); gp(a->xA8->x5C,&v); setObjectPosition(q,&v); updateObjectControl(q,b); } }
