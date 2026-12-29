typedef struct { s32 x, y, z; } V3;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
typedef struct { u8 _p[0x3A4]; V3 v[4]; } A;
void func_8011F744(A *a, s32 i, V3 *o) { *o = a->v[i]; }
