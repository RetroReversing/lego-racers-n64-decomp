typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
#define GP static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); void copyVec3(V*,V*);
typedef struct O { u8 _p0[36]; VE *vt; } O;
typedef struct E { VE *vt; u8 _p0[100]; } E;
typedef struct A { u8 _p0[40]; E *x28; E *x2C; u8 _p1[4]; u32 x34; u32 x38; u8 _p2[6444]; O *o0; O *o1; O *o2; O *o3; } A;
void func_80128120(E*,s32); void func_80122900(E*,s32);
static __inline__ void up(O*o,s32 b){ if(o) VC(o,4),b); }
void func_8012B458(A*a,s32 b){ u32 i; up(a->o0,b); up(a->o1,b); up(a->o2,b); up(a->o3,b); if(a->x28){ for(i=0;i<a->x34;i++) func_80128120(&a->x28[i],b); for(i=0;i<a->x38;i++) func_80122900(&a->x2C[i],b); } }
