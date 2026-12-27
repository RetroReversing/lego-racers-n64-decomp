typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { char p[0x30]; VT *v; } A;
typedef struct { s32 fl, st; char p[0x10]; s32 a, b; void *buf; s32 ix; VT *v; } T;
extern A *gArchiveList;
/* Closes a stream: archive-backed streams (state bit 2) close through their archive entry; others free their buffer unless flag 0x20 is set. */ s32 golStreamClose(T *t) { if (t->st & 2) { s32 result = VC(&gArchiveList[t->ix], v, 2)); t->ix = -1; t->fl = 0; t->st = 0; return result; }
 VC(t, v, 2)); if (!(t->fl & 0x20)) { if (t->buf != 0) { freeMemBlock(t->buf); t->buf = 0; } } t->a = 0; t->b = 0; t->fl = 0; t->st = 0; t->ix = -1; return 0; }
