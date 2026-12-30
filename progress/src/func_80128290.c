typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct B { u8 _p0[3276]; s32 xCCC; } B;
typedef struct A { u8 _p0[8]; V x8; u8 _p1[40]; s32 x3C; s32 x40; s32 x44; u8 _p2[4]; s32 x4C; s32 x50; u8 _p3[8]; s32 x5C; s32 x60; s32 x64; } A;
void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); void func_8010CE64(B*,s32); void copyVec3(V*,V*);
void func_80128290(A*a,B*b){ V v; if(a->x3C==0){ s32 s=b->xCCC; s32 t=s; func_8010CE64(b,a->x60); copyVec3(&a->x8,&v); if(s==0){ a->x40=1; a->x64=a->x5C; if(a->x50&1) sendCarEventAt(a->x44,0x31,&v,30.0f,150.0f,1.0f,1.0f); } else { a->x64=t; a->x40=2; if(a->x50&1) sendCarEventAt(a->x44,0x48,&v,30.0f,150.0f,1.0f,1.0f); } a->x3C=3; a->x4C=0; } }
