typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct R { u8 _p0[64]; s32 x40; } R;
typedef struct W { u8 _p0[24]; f32 x; f32 y; f32 z; } W;
typedef struct A { u8 _p0[28]; R *x1C; u8 _p1[8]; s32 x28; u8 _p2[416]; V x1CC; u8 _p3[108]; W *x244; u8 _p4[4]; s32 *x24C; } A;
void releaseEffectSlot(s32,s32*); void setEffectPosition(s32,V*); void buildBasis(s32,V*,V*);
static __inline__ void sp(s32*h,V*p){ if(*h) setEffectPosition(*h,p); }
static __inline__ void sb(s32*h,V*p,V*q){ if(*h) buildBasis(*h,p,q); }
void func_8012562C(A*a){ if(a->x24C){ if(a->x28==0){ releaseEffectSlot(a->x1C->x40,a->x24C); a->x24C=0; } else { V d,u; u.x=0;u.y=0;u.z=1.0f; d.x=-a->x244->x; d.y=-a->x244->y; d.z=-a->x244->z; sp(a->x24C,&a->x1CC); sb(a->x24C,&d,&u); } } }
