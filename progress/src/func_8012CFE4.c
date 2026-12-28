typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
typedef struct {s32 x0,x4,x8; u8 p[0x9C]; s32 xA8; u8 q[0x38];} E;
void func_8012CFE4(u8*a,s32 id){ u32 i=0; while(1){ E*e; if(!(i<F(u8,a,0x188E))) break; e=(E*)(i*sizeof(E)+F(u32,a,0x18B8)); if(e->xA8==id){ if(e->x4==2) e->x4=6; else if(e->x4==3) e->x8=0; } i++; } }
