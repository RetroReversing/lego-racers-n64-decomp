typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
typedef struct {u8 p[0x50]; s32 x50; u8 q[0x14];} E; typedef struct {u8 p[0x28]; E *a,*b; s32 z; u32 n,m;} T;
void func_8012D2FC(T*a){ u32 i; i=0; while(1){ if(!(i<a->n)) break; a->a[i].x50&=~1; i++; } i=0; while(1){ if(!(i<a->m)) break; a->b[i].x50&=~1; i++; } }
