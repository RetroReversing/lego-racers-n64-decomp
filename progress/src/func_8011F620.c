typedef struct { s32 x, y, z; } V3;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
typedef struct { u8 _p[0x140]; s32 v[1]; } A;
s32 func_8011F620(A *a, s32 i) { return a->v[i]; }
