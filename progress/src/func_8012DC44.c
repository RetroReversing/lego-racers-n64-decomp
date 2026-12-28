typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
typedef struct {s32 x0,x4,x8,xC; u8 b,c,d,e;} E; typedef struct {E*e; u32 n;} T;
static __inline__ s32 is(E*e,s32 id){ return e->xC==id && (e->b&2); }
void func_8012DC44(T*a,s32 id){ u32 i=0; while(1){ E*e; if(!(i<a->n)) break; e=(E*)(i*sizeof(E)+(u32)a->e); if(is(e,id)) e->b&=~2; i++; } }
