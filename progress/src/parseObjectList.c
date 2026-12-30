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
typedef struct { u8 b[56]; } E; typedef struct S { s32 x0, x4, x8, xc, x10, x14, x18, x1c, x20; u8 p[88-0x24]; u32 n; u8 q[140-88-4]; E *e; } S; typedef struct { s32 a; s32 b[3]; S *s; f32 v[3]; s32 x30, x34, x38, fl; } L; extern s32 ENTRY_MEM_REGION; extern char gObjectErrorFileName[]; void initObjectDefinition(E *); void loadObjectEntry(E *, L *); f32 readFloat(Rd *);
static __inline__ u32 nx(Rd *r) { u32 t = rget(r); return t; }
typedef struct { s32 n; } Tb; void *findNameTableEntry(Tb *, char *);
static __inline__ void *fnd(Tb *t, char *n) { if (!t->n) return 0; return findNameTableEntry(t, n); }
static __inline__ void gn(Rd *r, char *n) { rget(r); copyFixedString(n, r->buf, 8); }
static __inline__ E *vn(s32 n) { E *b, *p; s32 i; u8 *h = allocMemBlock(n * sizeof(E) + 8); h = h + 8; ((s32 *)h)[-2] = n; b = (E *)h; p = b; i = n - 1; if (i >= 0) { do { initObjectDefinition(p); p++; i--; } while (i != -1); } return b; }

/* Reads a count-prefixed list of object definitions into list->e, parsing each
   entry's properties from the token parser. If mirror is set, the Y coordinate
   of each position is negated. */
void parseObjectList(S *list, Rd *parser, s32 mirror) {
    u32 idx, axis, token;
    L entry;
    list->n = readArrayCount(parser);
    pushMemRegion(ENTRY_MEM_REGION);
    list->e = vn(list->n);
    popMemRegion();
    if (!list->e) {
        fatalError(gObjectErrorFileName, 0, 0, 0);
    }
    idx = 0;
    while (1) {
        if (idx >= list->n) {
            break;
        }
        expectToken(parser, 0x27);
        entry.a = readInt(parser);
        token = nx(parser);
        entry.fl = 0;
        if (token == 0x3C) {
            entry.fl = 1;
            expectToken(parser, 5);
        } else if (token != 5) {
            rerr(parser, 5);
        }
        for (axis = 0; axis < 3; axis++) {
            entry.b[axis] = -1;
        }
        entry.s = list;
        entry.v[0] = 0.0f;
        entry.v[1] = 0.0f;
        entry.v[2] = 0.0f;
        entry.x30 = 0;
        entry.x34 = -1;
        entry.x38 = 0;
        while ((token = nx(parser)) != 6) {
            switch (token) {
            case 0x3E:
                entry.v[0] = readFloat(parser);
                entry.v[1] = readFloat(parser);
                entry.v[2] = readFloat(parser);
                if (mirror) {
                    entry.v[1] = -entry.v[1];
                }
                break;
            case 0x5A:
                entry.x30 = readInt(parser);
                break;
            case 0x4C:
                entry.x34 = readInt(parser);
                break;
            case 0x27: {
                s32 slot;
                switch (nx(parser)) {
                case 0x36: slot = 0; break;
                case 0x34: slot = 1; break;
                case 0x37: slot = 2; break;
                default:
                    slot = 3;
                    rerr(parser, 0);
                    break;
                }
                entry.b[slot] = readInt(parser);
                break;
            }
            default:
                rerr(parser, 0);
                break;
            }
        }
        loadObjectEntry(&list->e[idx], &entry);
        idx++;
    }
    expectToken(parser, 6);
}
