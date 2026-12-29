typedef struct { s32 x, y, z; } V3;
#define F(t,p,o) (*(t *)((u8 *)(p) + (o)))
typedef struct { u8 _p[0x1E4]; struct { s32 flags; u8 _p[0x6C]; } e[4]; } A;
s32 func_8011F948(A *a, s32 i) { return a->e[i].flags & 1; }
