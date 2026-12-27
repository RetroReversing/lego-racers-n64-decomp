typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
extern s32 randomTableIndex; extern u16 D_8002F2B0[]; void func_80120180(void*,s32,V*,s32);
static __inline__ u16 rnd(void){ randomTableIndex=(randomTableIndex+1)&0x3FF; return D_8002F2B0[randomTableIndex]; }
typedef struct A { u8 _p0[6332]; s32 x18BC; } A;
void func_8012CCE8(A*a,s32 b,V*c,s32 d){ u32 n=rnd()%3+1; u32 i=0; while(({s32 z=i<n; z;})){ V w; w.x=c->x+(f32)(rnd()%100)*0.004f-0.2f; w.y=c->y+(f32)(rnd()%100)*0.004f-0.2f; w.z=0; func_80120180(&a->x18BC,b,&w,d); i++; } }
