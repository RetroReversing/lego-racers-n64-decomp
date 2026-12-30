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
static __inline__ u32 nx(Rd *r) { u32 t = rget(r); return t; }
typedef struct { u8 b[36]; } E; typedef struct { u8 p[0x48]; u32 n; u8 q[0x34]; E *e; } S; typedef struct { s32 a; s32 b[3]; S *s; s32 k; } L; extern s32 ENTRY_MEM_REGION; extern char gObjectErrorFileName[]; void initNoopSlotObject(E *); void setSlotEntry(E *, L *);
static __inline__ E *vn(s32 n) { E *b, *p; s32 i; u8 *h = allocMemBlock(n * sizeof(E) + 8); h = h + 8; ((s32 *)h)[-2] = n; b = (E *)h; p = b; i = n - 1; if (i >= 0) { do { initNoopSlotObject(p); p++; i--; } while (i != -1); } return b; }
/* Reads a count-prefixed table of slot entries from the text reader. Each entry starts with an id, then a braced block of slot fields; the entry is filled in from that data. */
void parseSlotEntryArray(S *table, Rd *reader) {
    u32 idx, slot, token; L desc;
    table->n = readArrayCount(reader); pushMemRegion(ENTRY_MEM_REGION); table->e = vn(table->n); popMemRegion(); if (!table->e) fatalError(gObjectErrorFileName, 0, 0, 0);
    idx = 0;
    while (1) { if (idx >= table->n) break;
        expectToken(reader, 0x27); desc.a = readInt(reader); expectToken(reader, 5); for (slot = 0; slot < 3; slot++) desc.b[slot] = -1; desc.s = table; desc.k = 1;
        while ((token = nx(reader)) != 6) {
            switch (token) {
            case 0x36: desc.k = 0; break;
            case 0x37: desc.k = 2; break;
            case 0x27: { s32 kind; switch ((u32)rget(reader)) { case 0x36: kind = 0; break; case 0x34: kind = 1; break; case 0x37: kind = 2; break; default: kind = 3; rerr(reader, 0); break; } desc.b[kind] = readInt(reader); break; }
            default: rerr(reader, 0); break;
            }
        }
        setSlotEntry(&table->e[idx], &desc); idx++; }
    expectToken(reader, 6);
}
