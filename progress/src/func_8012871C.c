typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct O { VEi *vt; } O;
typedef struct R { u8 _p0[236]; VE *vt; } R;
typedef struct A { O *x0; s32 x4; u8 _p0[12]; s32 x14; u8 _p1[68]; R *x5C; u8 _p2[4]; R *x64; } A;
void loadKeyframeSet(void*,s32,s32,s32); extern char D_800CECD0[];
#define LD(r,a,b,c,k) ((void(*)(char*,s32,char*,s32,f32))(r)->vt[6].f)((char*)(r)+(r)->vt[6].d,a,b,c,k)
void func_8012871C(A*a,char*b,s32 c,s32 d){ a->x5C=(R*)VC(a->x0,3)); LD(a->x5C,a->x4,b,d,1.0f); loadKeyframeSet(&a->x14,a->x4,c,d); a->x64=(R*)VC(a->x0,3)); LD(a->x64,a->x4,D_800CECD0,d,1.0f); }
