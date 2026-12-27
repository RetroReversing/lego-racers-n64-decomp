typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { s32 x, y, w, h; } R;
/* Clamps rect to the limit rect on each side. Any part that sticks out is cut back to the limit, and the same amount (scaled) is moved on cursor so it stays in step. */
void clampRectToLimit(void *t, R *limit, R *cursor, R *rect, f32 scaleX, f32 scaleY) { s32 lo, hi; lo = limit->h; hi = rect->h; if (lo < hi) { f32 delta = scaleY * (f32)(hi - lo); rect->h = lo; cursor->h -= (s32)delta; }
 lo = limit->y; hi = rect->y; if (hi < lo) { f32 delta = scaleY * (f32)(lo - hi); rect->y = lo; cursor->y += (s32)delta; }
 lo = limit->w; hi = rect->w; if (lo < hi) { f32 delta = scaleX * (f32)(hi - lo); rect->w = lo; cursor->w -= (s32)delta; }
 { s32 limX = limit->x; s32 rectX = rect->x; if (rectX < limX) { f32 delta = scaleX * (f32)(limX - rectX); rect->x = limX; cursor->x += (s32)delta; } } }
