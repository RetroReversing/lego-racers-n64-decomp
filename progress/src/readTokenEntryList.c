/*B/b36.c readTokenEntryList a*/

typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct Sub { s32 a[3]; u32 fl; } Sub;
typedef struct A { u8 p[0x34]; VE *vt; s32 x38; struct A *next; Sub c; u8 r[0x68-0x50]; } A;
typedef struct B { VE *vt; void *a; struct B *next; u32 fl; u8 p[0x18]; } B;
typedef struct { void *vt; u32 x4; s32 a[2]; B *bl; A *al; B bs[48]; A as[48]; s32 x1b18; s32 q; s32 x1b20; } O;
static __inline__ u32 aon(A *a) { return a->c.fl & 1; }
static __inline__ Sub *asub(A *a) { return &a->c; }
static __inline__ u32 bon(B *a) { return a->fl & 1; }
void pushMemRegion(s32); void popMemRegion(void); void *allocMemBlock(u32); void fatalError(char *, s32, s32, s32);
typedef struct { char unk00[0x28]; VE *vt; char unk2C[0x44-0x2C]; char nameBuf[8]; } TokenReader;
s32 readArrayCount(TokenReader *); s32 readInt(TokenReader *); void expectToken(TokenReader *, s32); void copyFixedString(void *, void *, s32);
static __inline__ s32 rget(TokenReader *r) { return (s32)r->vt[20].f((u8 *)r + r->vt[20].d); }
static __inline__ void rerr(TokenReader *r, s32 k) { r->vt[19].f((u8 *)r + r->vt[19].d, k); }

typedef struct { u8 raw[52]; } Entry;
typedef struct EntryTable { s32 x0, x4, x8, xc, x10, x14, x18, x1c, x20; u8 p[60-0x24]; u32 count; u8 q[112-60-4]; Entry *entries; } EntryTable;
typedef struct EntryParse { s32 id; s32 axis[3]; EntryTable *table; s32 baseFlags; char name[8]; s32 param; s32 flags; u8 bits; } EntryParse;
extern s32 D_80132090; extern char D_800CAB60[]; void func_800D5890_code_800CF400_857C0(Entry *); void func_800D592C_code_800CF400_857C0(Entry *, EntryParse *); f32 readFloat(TokenReader *);
static __inline__ u32 nextToken(TokenReader *r) { u32 t = rget(r); return t; }
typedef struct { s32 n; } Tb; void *findByName__12GolNameTablePCc(Tb *, char *);
static __inline__ void *fnd(Tb *t, char *n) { if (!t->n) return 0; return findByName__12GolNameTablePCc(t, n); }
static __inline__ void readEntryName(TokenReader *r, char *n) { rget(r); copyFixedString(n, r->nameBuf, 8); }
static __inline__ Entry *allocEntries(s32 n) { Entry *b, *p; s32 i; u8 *h = allocMemBlock(n * sizeof(Entry) + 8); h = h + 8; ((s32 *)h)[-2] = n; b = (Entry *)h; p = b; i = n - 1; if (i >= 0) { do { func_800D5890_code_800CF400_857C0(p); p++; i--; } while (i != -1); } return b; }
static __inline__ void ini(EntryParse *l) { u32 i; for (i = 0; i < 3; i++) l->axis[i] = -1; }

/* Reads a counted list of entries from the token stream into table, then the closing token. */
void readTokenEntryList(EntryTable *table, TokenReader *reader) {
    u32 i, j, tok;  EntryParse rec;
    table->count = readArrayCount(reader); pushMemRegion(D_80132090); table->entries = allocEntries(table->count); popMemRegion(); if (!table->entries) fatalError(D_800CAB60, 0, 0, 0);
    i = 0;
    while (1) { if (i >= table->count) break;
        expectToken(reader, 0x27); rec.id = readInt(reader); tok = nextToken(reader); rec.flags = 0; if (tok == 0x3C) { rec.flags = 1; expectToken(reader, 5); } else if (tok != 5) rerr(reader, 5); j = 0; while (j < 3) { rec.axis[j] = -1; j++; } rec.table = table; rec.baseFlags = table->x20; rec.name[0] = 0; rec.param = 0; rec.bits = 0;
        while ((tok = nextToken(reader)) != 6) {
            switch (tok) {
            case 0x43: readEntryName(reader, rec.name); break;
            case 0x44: rec.param = readInt(reader); break;
            case 0x45: rec.bits |= 2; break;
            case 0x46: rec.bits |= 1; break;
            case 0x47: rec.bits |= 8; break;
            case 0x48: rec.bits |= 4; break;
            case 0x27: { s32 k; switch (nextToken(reader)) { case 0x36: k = 0; break; case 0x34: k = 1; break; case 0x37: k = 2; break; default: k = 3; rerr(reader, 0); break; } rec.axis[k] = readInt(reader); break; }
            default: rerr(reader, 0); break;
            }
        }
        func_800D592C_code_800CF400_857C0(&table->entries[i], &rec); i++; }
    expectToken(reader, 6);
}
