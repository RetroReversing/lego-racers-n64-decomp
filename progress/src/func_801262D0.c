typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { u8 _p0[36]; VE *vt; } O;
typedef struct A { u8 _p0[4]; s32 x4; s32 x8; u8 _p1[4]; s32 x10; u8 _p2[40]; O *x3C; } A;
void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32);
void func_801262D0(A*a){ V v; if(a->x4==4){ a->x4=6; return; } a->x4=4; a->x8=1000; VC(a->x3C,2),&v); sendCarEventAt(a->x10,0x4A,&v,30.0f,300.0f,1.0f,1.0f); }
