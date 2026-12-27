typedef struct { s16 d; s16 i; s32 (*f)(void*, ...); } VE;
#define VC(o,v,k) (o)->v->e[k].f((char *)(o) + (o)->v->e[k].d
typedef struct { VE e[60]; } VT;
#define P(o,off,t) (*(t*)((char*)(o)+(off)))
void fatalError(const char *, s32, s32, s32);
void *allocMemBlock(u32); void freeMemBlock(void *);
#define W(c) while (({ int z_ = (c); z_; }))




typedef struct { char p[0x28]; VT *v; char q[4]; s32 f30; char q2[0x10]; char s[4]; } P0; void expectToken(P0 *, s32); s32 readInt(P0 *); f32 readFloat(P0 *); u32 readArrayCount(P0 *); void copyFixedString(char *, const char *, s32); void memset(void *, s32, s32);
typedef struct { char nm[8]; char p[0xc]; u32 x14; char q[0x14]; u32 x2c; char r[0x20]; f32 a[3], b[6]; char s[0x18]; } E; typedef struct { char p[0x28]; u32 x28; char q[0x14]; u32 x40; char r[0x1c]; u32 n; E *a; } T;
/* Parses a counted array of named entries from the token stream: a name, position and size floats, and index fields, with bounds checks against the table limits. */ void loadTokenEntries(T *t, P0 *p) { u32 i; u32 k; E *e; f32 big; t->n = readArrayCount(p); t->a = allocMemBlock(t->n * sizeof(E)); memset(t->a, 0, t->n * sizeof(E)); e = t->a; big = 1.0f; for (i = 0; ({ s32 z = i < t->n; z; }); i++) { expectToken(p, 0x41); if (VC(p, v, 20)) != 2) { p->f30 = 1; e->nm[0] = 0; } else copyFixedString(e->nm, p->s, 8); expectToken(p, 5); e->b[0] = big; e->b[5] = big; e->x2c = -1; while ((k = VC(p, v, 20))) != 6) { switch (k) { case 0x40: e->x14 = readInt(p); if (e->x14 >= t->x40 && t->x40 != 0) VC(p, v, 19), 15); break; case 0x31: e->a[0] = readFloat(p); e->a[1] = readFloat(p); e->a[2] = readFloat(p); break; case 0x32: e->b[0] = readFloat(p); e->b[1] = readFloat(p); e->b[2] = readFloat(p); e->b[3] = readFloat(p); e->b[4] = readFloat(p); e->b[5] = readFloat(p); break; case 0x2b: { u32 v = readInt(p); if (v >= t->x28 && t->x28 != 0) VC(p, v, 19), 15); e->x2c = v; break; } default: VC(p, v, 19), 0); break; } } e++; } expectToken(p, 6); }




