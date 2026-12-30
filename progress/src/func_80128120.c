typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
#define GP static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); void copyVec3(V*,V*);
typedef struct A { u8 _p0[4]; s32 x4; V x8; u8 _p1[40]; s32 x3C; s32 x40; s32 x44; u32 x48; u32 x4C; s32 x50; s32 x54; s32 x58; s32 x5C; s32 x60; s32 x64; } A;
void func_80122EB0(A*,s32); s32 func_8012D4A8(s32,s32*); s32 func_8012D524(s32,s32*); void func_80122F9C(A*,s32);
#define EFF { V v; copyVec3(&a->x8,&v); sendCarEventAt(a->x44,0xE,&v,30.0f,150.0f,1.0f,1.0f); }
void func_80128120(A*a,s32 b){ if(a->x3C!=4){ func_80122EB0(a,b); switch(a->x3C){ case 1: if(a->x4C>=a->x48){ a->x4C=0; a->x3C=2; if(a->x50&1) EFF } break; case 3: if(a->x4C>=0xFB){ a->x4C=0; a->x3C=a->x40; a->x60=a->x64; a->x54=func_8012D4A8(a->x4,&a->x60); a->x58=func_8012D524(a->x4,&a->x60); func_80122F9C(a,0); if(a->x3C==2){ if(a->x50&1) EFF } } break; case 2: if(a->x4C>=0x1F5){ a->x3C=0; a->x4C=0; func_80122F9C(a,1); } break; } } }
