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
s32 func_80009C8C(Rd *); s32 readInt(Rd *); void expectToken(Rd *, s32); void copyFixedString(void *, void *, s32);
static __inline__ s32 rget(Rd *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(Rd *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }
static __inline__ void ex(Rd *r, s32 k) { if (rget(r) != k) rerr(r, k); }
static __inline__ u32 nx(Rd *r) { u32 t = rget(r); return t; }
typedef struct { s32 n; } Tb; void *findNameTableEntry(Tb *, char *);
static __inline__ void *fnd(Tb *t, char *n) { if (!t->n) return 0; return findNameTableEntry(t, n); }
static __inline__ char *gs(Rd *r) { rget(r); return r->buf; }
#define gn(r,n) copyFixedString(n, gs(r), 8)
extern s32 ENTRY_MEM_REGION; extern char gObjectErrorFileName[];
typedef struct { u8 b[52]; } E; typedef struct { u8 p[0xB0]; Tb b0; u8 q[8]; Tb bc; u8 r[8]; Tb c8; } Rs; typedef struct { u8 p[0xEC]; VE *vt; } Ow; typedef struct S { Rs *x0, *x4; s32 x8; Ow *xc; u8 p[44 - 0x10]; u32 n; u8 q[48]; E *e; } S; typedef struct { u8 p[0x6C]; s32 x6c; u8 q[8]; s32 x78; } It; typedef struct { s32 a; s32 b[3]; S *s; void *x24; s32 x28, x2c, x30, x34, x38, x3c, fl, x44, x48; } L; void initGolEntry(E *); void initRecordFromSource(E *, L *);
static __inline__ u8 *a8(u32 n) { u8 *h = allocMemBlock(n + 8); h = h + 8; return h; }
static __inline__ E *vn(s32 n) { E *b, *p; s32 i; u8 *h = allocMemBlock(n * sizeof(E) + 8); h = h + 8; ((s32 *)h)[-2] = n; b = (E *)h; p = b; i = n - 1; if (i >= 0) { do { initGolEntry(p); i--; p++; } while (i != -1); } return b; }

/* Reads a scene's GolFileParser entry list: allocates one entry per record, then fills each from its property tokens (name references, int fields, flags, sub-blocks) up to the end token. */
void loadGolEntries(S *list, Rd *reader) {
    u32 i, j, tok; L entry; char name[8];
    ex(reader, 7); list->n = readInt(reader); ex(reader, 8); ex(reader, 5); pushMemRegion(ENTRY_MEM_REGION); list->e = vn(list->n); popMemRegion(); if (!list->e) fatalError(gObjectErrorFileName, 0, 0, 0);
    i = 0;
    while (1) { if (i >= list->n) break;
        if (rget(reader) != 0x27) rerr(reader, 0); entry.a = readInt(reader); tok = nx(reader); entry.fl = 0; if (tok == 0x3C) { entry.fl = 1; if (rget(reader) != 5) rerr(reader, 5); } else if (tok != 5) rerr(reader, 5); for (j = 0; j < 3; j++) entry.b[j] = -1; entry.s = list; entry.x24 = 0; entry.x28 = 0; entry.x2c = 0; entry.x30 = -1; entry.x34 = -1; entry.x3c = 0; entry.x38 = 0; entry.x44 = 0; entry.x48 = 0;
        while ((tok = nx(reader)) != 6) {
            switch (tok) {
            case 0x33: gn(reader, name); if (entry.x48) entry.x24 = fnd(&list->x4->bc, name); else entry.x24 = fnd(&list->x0->bc, name); break; case 0x41: entry.x48 = 1; break; case 0x34: entry.x28 = readInt(reader); break; case 0x35: entry.x2c = readInt(reader); break; case 0x36: entry.x30 = readInt(reader); break; case 0x37: entry.x34 = readInt(reader); break; case 0x2D: entry.x38 = 1; break; case 0x3A: entry.x3c = 1; break; case 0x3F: entry.x44 = 1; break;
            case 0x27: { s32 k; switch (nx(reader)) { case 0x36: k = 0; break; case 0x34: k = 1; break; case 0x37: k = 2; break; default: k = 3; rerr(reader, 0); break; } entry.b[k] = readInt(reader); break; }
            default: rerr(reader, 0); break;
            }
        }
        initRecordFromSource(&list->e[i], &entry); i++; }
    ex(reader, 6);
}
