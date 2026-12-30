typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct E { VE *vt; s32 x4; u8 _p0[16]; s32 X; u8 _p1[20]; s32 x30; } E;
typedef struct A { u8 _p0[6285]; u8 n; u8 _p1[38]; E *e; } A;
void releaseSeekersForTarget(A*a,s32 id){ u32 i=0; while(1){ if(!(i<a->n)) break; { s32 r; E*e; e=(E*)(i*sizeof(E)+(u32)a->e); r=0; if(e->x4>=2) r=e->X==id; if(r){ e->x4=6; a->e[i].X=0; } } i++; } }
