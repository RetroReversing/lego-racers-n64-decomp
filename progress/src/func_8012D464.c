typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { s16 d; s16 i; s32 (*f)(); } VEi;
typedef struct { f32 x, y, z; } V;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
#define VC(o,k) (o)->vt[k].f((char *)(o) + (o)->vt[k].d
typedef struct E { u8 b; u8 _p0[243]; } E;
typedef struct T { u8 _p0[164]; E e[0x19]; s32 m; s32 n; } T;
void func_8012D464(T*a,E*e){ s32 i=e-a->e; a->n--; a->m&=~(1<<i); }
