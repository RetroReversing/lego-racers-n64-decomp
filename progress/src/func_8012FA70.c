typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
typedef struct {s32 x; f32 y;} B; typedef struct {s32 p,x4; u8 q[0xA4]; s32 xAC; f32 xB0;} A; void func_8012FAC4(A*);
void func_8012FA70(A*a,B*b){ if(a->x4) func_8012FAC4(a); a->xAC=b->x; a->xB0=b->y; a->x4=1; }
