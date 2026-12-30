typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; void *a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; u32 x4; s32 a[2]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->c.fl & 1; }
static __inline__ Sub *asub(A *a) { return &a->c; }
static __inline__ u32 bon(B *a) { return a->fl & 1; }
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
typedef struct { char pad[0x28]; VE *vt; char p1[0x44-0x2C]; char buf[8]; } Rd;
s32 readArrayCount(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32); void copyFixedString(void *, void *, s32);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }

typedef struct { u8 b[52]; } E; typedef struct S { s32 x0, x4, x8, xc, x10, x14, x18, x1c, x20; u8 p[80-0x24]; u32 n; u8 q[132-80-4]; E *e; } S; typedef struct { s32 a; s32 b[3]; S *s; void *x24; s32 x28, fl, x30; } L; extern s32 ENTRY_MEM_REGION; extern char gObjectErrorFileName[]; void createPlacedObject(E *); void bindStateToObject(E *, L *); f32 readFloat(Rd *);
static __inline__ u32 nx(Rd *r) { u32 t = rget(r); return t; }
typedef struct { s32 n; } Tb; void *findNameTableEntry(Tb *, char *);
static __inline__ void *fnd(Tb *t, char *n) { if (!t->n) return 0; return findNameTableEntry(t, n); }
static __inline__ char *gs(Rd *r) { rget(r); return r->buf; }
#define gn(r,n) copyFixedString(n, gs(r), 8)
static __inline__ E *vn(s32 n) { E *b, *p; s32 i; u8 *h = allocMemBlock(n * sizeof(E) + 8); h = h + 8; ((s32 *)h)[-2] = n; b = (E *)h; p = b; i = n - 1; if (i >= 0) { do { createPlacedObject(p); p++; i--; } while (i != -1); } return b; }
/* Reads a count-prefixed list of entries from the parser into list->e, resolving each entry's named references against the name tables. */
void golLoadEntryList(S *list, Rd *reader) {
    u32 i, j, tok; s32 useAlt; L ent; char name[8];
    list->n = readArrayCount(reader); pushMemRegion(ENTRY_MEM_REGION); list->e = vn(list->n); popMemRegion(); if (!list->e) fatalError(gObjectErrorFileName, 0, 0, 0);
    i = 0;
    while (1) { if (i >= list->n) break;
        expectToken(reader, 0x27); ent.a = readInt(reader); tok = nx(reader); ent.fl = 0; if (tok == 0x3C) { ent.fl = 1; expectToken(reader, 5); } else if (tok != 5) rerr(reader, 5); for (j = 0; j < 3; j++) ent.b[j] = -1; useAlt = 0; ent.s = list; ent.x24 = 0; ent.x28 = 0; ent.x30 = 0;
        while ((tok = nx(reader)) != 6) {
            switch (tok) {
            case 0x33: gn(reader, name); if (useAlt) { ent.x24 = fnd((Tb *)((u8 *)list->x4 + 176), name); if (!ent.x24) { ent.x24 = fnd((Tb *)((u8 *)list->x4 + 188), name); if (!ent.x24) ent.x24 = fnd((Tb *)((u8 *)list->x4 + 200), name); } } else { ent.x24 = fnd((Tb *)((u8 *)list->x0 + 176), name); if (!ent.x24) { ent.x24 = fnd((Tb *)((u8 *)list->x0 + 188), name); if (!ent.x24) ent.x24 = fnd((Tb *)((u8 *)list->x0 + 200), name); } } break;
            case 0x3A: ent.x28 = 1; break;
            case 0x41: useAlt = 1; break;
            case 0x46: ent.x30 = 1; break;
            case 0x27: { s32 k; switch (nx(reader)) { case 0x36: k = 0; break; case 0x34: k = 1; break; case 0x37: k = 2; break; default: k = 3; rerr(reader, 0); break; } ent.b[k] = readInt(reader); break; }
            default: rerr(reader, 0); break;
            }
        }
        bindStateToObject(&list->e[i], &ent); i++; }
    expectToken(reader, 6);
}
