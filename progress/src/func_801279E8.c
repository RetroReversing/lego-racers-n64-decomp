typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct Q { u8 _p0[92]; s32 x5C; } Q;
typedef struct A { u8 _p0[4]; s32 x4; u8 _p1[16]; s32 x18; u8 _p2[4]; s32 x20; u8 _p3[8]; s32 x2C; u8 _p4[44]; s32 x5C; u8 _p5[4]; s32 x64; u8 _p6[12]; s32 x74; u8 _p7[88]; s32 xD0; u8 _p8[196]; s32 x198; u8 _p9[8]; s32 x1A4; } A;
void initMaterialTable(void*,s32,s32); void storeNamedEntry(void*,s32,char*); void initBoundView(void*,s32,s32,s32); extern char D_800CEBF0[];
static __inline__ void fl(Q*q){ q->x5C|=2; }
void func_801279E8(A*a,s32 b,s32 c,s32 d,s32 e,s32 f,s32 g,s32 h){ a->x2C=b; a->x18=c; a->x1A4=d; a->x4=1; a->x20=e; a->x5C=f; initMaterialTable(&a->x198,g,1); storeNamedEntry(&a->x198,0,D_800CEBF0); initBoundView(&a->x64,h,g,16); fl((Q*)&a->x74); }
