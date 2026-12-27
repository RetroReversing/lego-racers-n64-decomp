typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))
typedef struct { u8 c[4]; } K; typedef struct { char p[0x22]; u16 f; char q[0xc]; K k; u16 x34, x36; } E; typedef struct { s32 f; char p[0x128]; VT *v; } O; typedef struct { char p[0x20]; O *o; K k; u32 n, m; char q[0xc]; u16 fl; char r[0xe]; VT *v; } T;
/* For each cell of the t->n by t->m grid whose flag bit 0 is clear, sets its display flags from the default flags and the owner's state, copies the key, then calls the table's slot 4 for that cell. */ void layoutCellFlags(T *t) { u32 i, j; for (i = 0; ({ s32 z = i < t->n; z; }); i++) { for (j = 0; ({ s32 z = j < t->m; z; }); j++) { E *e = (E*)VC(t, v, 8), i, j); if (!(e->f & 1)) { u16 f = t->fl; if (VC(t->o, v, 68))) f |= 0x40; if (f & 0x20) { if (t->o->f & 0x200) f |= 0x80; } e->x36 = f; e->x34 = 0; e->k = t->k; e->k.c[3] = 0; e->x36 |= 0x800; VC(t, v, 4), i, j, (char*)t + 8); } } } }
