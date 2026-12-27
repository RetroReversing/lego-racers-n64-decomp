typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
typedef struct {s32 x0,x4; u8 p[0x4C]; s32 x54,x58,x5C; s32 v[2];} A; void func_80122E80(A*); s32 func_8012D4A8(s32,s32*); s32 func_8012D524(s32,s32*);
void func_801280A4(A*a){ func_80122E80(a); a->v[0]=a->x5C; a->v[1]=a->x5C; a->x54=func_8012D4A8(a->x4,a->v); a->x58=func_8012D524(a->x4,a->v); }
