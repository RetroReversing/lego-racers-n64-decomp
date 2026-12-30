typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
#define GP static __inline__ void gp(O*o,V*v){ VC(o,2),v); }
void sendCarEventAt(s32,s32,V*,f32,f32,f32,f32); void copyVec3(V*,V*);
typedef struct A { u8 _p0[4]; s32 x4; u8 _p1[40]; V x30; u8 _p2[36]; s32 **x60; } A;
extern s32 randomTableIndex; extern u16 D_8002F2B0[]; void tickSeekerTimer(A*,s32); f32 sinf32(f32),cosf32(f32); void setEffectPosition(s32*,V*);
static __inline__ u16 rnd(void){ randomTableIndex=(randomTableIndex+1)&0x3FF; return D_8002F2B0[randomTableIndex]; }
static __inline__ void se(s32**h,V*p){ if(*h) setEffectPosition(*h,p); }
void func_80127B24(A*a,s32 b){ if(a->x4!=6){ tickSeekerTimer(a,b); if(a->x60){ V v; f32 g,r; g=(f32)(rnd()%628)/100.0f; r=(f32)(rnd()%7); copyVec3(&a->x30,&v); v.x+=sinf32(g)*r; v.y+=cosf32(g)*r; se(a->x60,&v); } } }

