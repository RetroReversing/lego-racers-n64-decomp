typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { u16 *s; u16 z, st, en; } S;

/* Moves to the next line: if the current line ends in a newline, skips it and sets the start and end indexes to the next line's text. */
void advanceLineCursor(S *cursor) { if (cursor->s[cursor->en] != 0) { cursor->en++; cursor->st = cursor->en; while (cursor->s[cursor->en] != 0 && cursor->s[cursor->en] != 10) cursor->en++; } }
