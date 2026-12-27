#define F(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define I(p,o) F(s32,p,o)
typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
static __inline__ s32 NEG(s32 x) { s32 z = 0; return x < z; }
#define VC(o,k) (o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d
#define VCO(o,off,k) F(VT*,o,off)->e[k].f((char*)(o) + F(VT*,o,off)->e[k].d

/* Returns 1 if (x, y) lies inside rect, given as {x0, y0, x1, y1} with inclusive bounds; part is unused. */ s32 pointInPartRect(void *part, s32 *rect, s32 x, s32 y) { if (x >= rect[0] && x <= rect[2] && y >= rect[1] && y <= rect[3]) return 1; return 0; }
