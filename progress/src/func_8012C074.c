typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
typedef struct N{s32 x0,x4,x8; struct N*nx; s32 x10; s32 x14;} N; N*func_8012C9AC(void*,s32,s32,s32,s32,s32); void func_80124888(N*,s32,s32);
typedef struct {u8 p[0x90]; N*x90; u8 q[0x17EC]; N*x1880; u8 r[0x114]; s32 x1998;} A;
void func_8012C074(A*a,s32 b,s32 c){ N*p=a->x90; if(p==0) p=func_8012C9AC(a,1,c,-1,-1,-1); else a->x90=p->nx; p->nx=a->x1880; a->x1880=p; func_80124888(p,b,a->x1998); p->x14=c; }
