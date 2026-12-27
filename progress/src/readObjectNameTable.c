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
extern s32 D_80083DF0; extern char D_8003E380[];
typedef struct { u8 b[0x28]; } E; typedef struct { u8 p[0x2C]; E *e; u32 n; } S;
void *initNameTableEntry(E *); void allocNameTableEntries(S *, u32); void addName(S *, char *, void *); void parseObjectParams(E *, Rd *);
static __inline__ E *vnew(s32 n) { E *b = allocMemBlock(n * sizeof(E)); E *p = b; s32 i = n - 1; if (i >= 0) { do { initNameTableEntry(p); p++; i--; } while (i != -1); } return b; }
/* Reads an object name table from a text stream: allocates one entry per name, then reads each name and its parameters into its entry, and ends at the closing token. */
void readObjectNameTable(S *table, Rd *reader) {
    u32 index; char name[8];
    table->n = readArrayCount(reader);
    pushMemRegion(D_80083DF0);
    table->e = vnew(table->n);
    if (table->e == 0) fatalError(D_8003E380, 0, 0, 0);
    popMemRegion();
    allocNameTableEntries(table, table->n);
    index = 0;
    while (1) { if (index >= table->n) break;
        if (rget(reader) != 0x2C) rerr(reader, 0x13);
        rget(reader);
        copyFixedString(name, reader->buf, 8);
        addName(table, name, &table->e[index]);
        parseObjectParams(&table->e[index], reader);
        index++;
    }
    expectToken(reader, 6);
}
