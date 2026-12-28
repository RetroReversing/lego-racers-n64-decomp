typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
typedef struct N{s32 x0,x4,x8; struct N*nx; s32 x10; s32 x14;} N; N*func_8012C9AC(void*,s32,s32,s32,s32,s32); void func_80127A98(N*,s32);
void func_8012C104(u8*a,s32 b,s32 c){ N*p=F(N*,a,0x7C); if(p==0) p=func_8012C9AC(a,4,c,-1,-1,-1); else F(N*,a,0x7C)=p->nx; p->nx=F(N*,a,0x1880); F(N*,a,0x1880)=p; func_80127A98(p,b); p->x14=c; }
