typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { s32 a[4]; } F0; typedef struct { s32 a[5]; u16 b, c; } F; typedef struct { char p[0x14]; s32 st; char q[0x28]; u32 w, h, x; F f; char r[4]; s32 n; char s[0x38]; u8 pal[0x500]; s32 a, b; VT *v; } T; void *memcpy(void *, const void *, u32);

/* Sets up a palette object's format and size, releases any buffer it already owns, and copies in n palette entries when given. */
void initPaletteEntries(T *pal, F *format, u32 w, u32 h, u32 x, u8 *entries, s32 n) {
    if (pal->st & 1) {
        pal->v->e[4].f((char *)pal + pal->v->e[4].d);
    }
    pal->f = *format;
    pal->w = w;
    pal->h = h;
    pal->x = x;
    pal->a = 0;
    pal->b = 0;
    pal->n = 1 << pal->f.c;
    if (entries != 0 && n != 0) memcpy(pal->pal, entries, n * 4);
}
