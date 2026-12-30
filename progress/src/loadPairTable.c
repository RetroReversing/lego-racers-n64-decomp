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
typedef struct { s32 key, value; } E; typedef struct { u8 p[0x38]; u32 count; u8 q[0x30]; E *pairs; } S; extern s32 ENTRY_MEM_REGION; extern char gObjectErrorFileName[];
/* Reads a block of key/value pairs from the token stream into a table allocated in the entry memory region; each pair is 0x27 key, 0x39 value. Errors on any unexpected token. */
void loadPairTable(S *table, Rd *reader) {
    u32 i;
    if (rget(reader) != 7) rerr(reader, 7); table->count = readInt(reader); if (rget(reader) != 8) rerr(reader, 8); if (rget(reader) != 5) rerr(reader, 5);
    pushMemRegion(ENTRY_MEM_REGION); table->pairs = allocMemBlock(table->count * 8); popMemRegion(); if (!table->pairs) fatalError(gObjectErrorFileName, 0, 0, 0);
    for (i = 0; i < table->count; i++) { if (rget(reader) != 0x27) rerr(reader, 0); table->pairs[i].key = readInt(reader); if (rget(reader) != 5) rerr(reader, 5); if (rget(reader) != 0x39) rerr(reader, 0); table->pairs[i].value = readInt(reader); if (rget(reader) != 6) rerr(reader, 6); }
    if (rget(reader) != 6) rerr(reader, 6);
}
