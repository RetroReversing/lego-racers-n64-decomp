typedef struct { s32 x, y, z; } V3;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
typedef struct { u8 _p[0x1A8]; struct { V3 v; u8 _q[0x64]; } e[4]; } A;
void func_8011F714(A *a, s32 i, V3 *o) { *o = a->e[i].v; }
