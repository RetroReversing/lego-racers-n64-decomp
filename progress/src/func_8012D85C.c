typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (*(VE **)(o))[k].f((char *)(o) + (*(VE **)(o))[k].d
#define VCI(o,k) (*(VEi **)(o))[k].f((char *)(o) + (*(VEi **)(o))[k].d
typedef struct {f32 x,y,z; s32 w; u8 b;} S;
void func_8012D85C(S *a, f32 *b, s32 c){ a->x=b[0]; a->y=b[1]; a->z=b[2]; a->w=c; a->b|=3; }
