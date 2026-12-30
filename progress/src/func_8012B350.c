typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
#define GP static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); void copyVec3(V*,V*);
typedef struct E { u8 _p0[8]; s32 x8; u8 _p1[92]; } E;
typedef struct R { s32 a; s32 b; s32 c; s32 d; s32 *p; } R;
typedef struct A { u8 _p0[40]; E *x28; E *x2C; s32 *x30; u32 x34; u32 x38; u8 _p1[56]; u8 *x74; } A;
s32 func_801014F8(void*,E*,R*);
static __inline__ s32*ad(E*b,u32 i){ E*e=(E*)(i*sizeof(E)+(u32)b); return &e->x8; }
void func_8012B350(A*a){ R r; u8*t; u32 i; t=a->x74+0xF0; r.a=4; r.b=1; r.c=0; r.d=0; i=0; while(1){ if(!(i<a->x34)) break; r.p=ad(a->x28,i); a->x30[i]=func_801014F8(t,&a->x28[i],&r); i++; } i=0; while(1){ if(!(i<a->x38)) break; r.p=ad(a->x2C,i); a->x30[i+a->x34]=func_801014F8(t,&a->x2C[i],&r); i++; } }

