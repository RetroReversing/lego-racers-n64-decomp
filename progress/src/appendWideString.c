typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { u16 *d; u16 cap, s, e; } T; s32 wideStrLen(u16 *); void *memcpy(void *, const void *, u32);
static __inline__ u16 size(T *t) { return t->e - t->s; }

/* Appends the zero-terminated u16 string src to buf. Returns 0 and leaves buf unchanged if it would not fit. */
s32 appendWideString(T *buf, u16 *src) {
    s32 newEnd = size(buf) + wideStrLen(src);

    if (newEnd >= buf->cap) {
        return 0;
    }
    memcpy(&buf->d[buf->e], src, wideStrLen(src) * 2);
    buf->e = newEnd;
    buf->d[buf->e] = 0;
    return 1;
}
