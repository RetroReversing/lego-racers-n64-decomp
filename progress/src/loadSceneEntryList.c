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
typedef struct { u8 b[52]; } E; typedef struct { u8 p[0xB0]; Tb b0; u8 q[8]; Tb bc; u8 r[8]; Tb c8; } Rs; typedef struct { u8 p[0xEC]; VE *vt; } Ow; typedef struct S { Rs *x0, *x4; s32 x8; Ow *xc; u8 p[48 - 0x10]; u32 n; u8 q[0x30]; E *e; } S; typedef struct { u8 p[0x6C]; s32 x6c; u8 q[8]; s32 x78; } It; typedef struct { s32 a; s32 b[3]; S *s; void *x24; s32 x28; u16 x2c; s32 x30, x34, x38, x3c, fl, x44; } L; static __inline__ s32 gw(It *it) { if (it->x6c) return it->x6c; return it->x78; }
static __inline__ void *fn2(void *it, Tb *t, char *n) { if (t->n) it = findNameTableEntry(t, n); return it; }
static __inline__ void *fn3(Rs *r, void *it, char *n) { if (r->b0.n) it = findNameTableEntry(&r->b0, n); if (!it) { if (r->bc.n) it = findNameTableEntry(&r->bc, n); } if (!it) { if (r->c8.n) it = findNameTableEntry(&r->c8, n); } return it; }
static __inline__ void *fr(Rs *r, char *n) { void *it = fnd(&r->b0, n); if (!it) it = fnd(&r->bc, n); if (!it) it = fnd(&r->c8, n); return it; }
void func_800DC6F0_code_800CF400_857C0(E *); void func_800DC784_code_800CF400_857C0(E *, L *);
static __inline__ u8 *a8(u32 n) { u8 *h = allocMemBlock(n + 8); h = h + 8; return h; }
static __inline__ E *vn(s32 n) { E *b, *p; s32 i; u8 *h = allocMemBlock(n * sizeof(E) + 8); h = h + 8; ((s32 *)h)[-2] = n; b = (E *)h; p = b; i = n - 1; if (i >= 0) { do { func_800DC6F0_code_800CF400_857C0(p); i--; p++; } while (i != -1); } return b; }

/* Reads one scene entry list (section 0x29): allocates a record per entry, then fills each from its tagged property tokens (name references, int fields, flags, sub-blocks) until the end token. */
void loadSceneEntryList(S *list, Rd *reader) {
    u32 entryIndex, slot, token; L entry; char name[8];
    ex(reader, 7); list->n = readInt(reader); ex(reader, 8); ex(reader, 5); pushMemRegion(ENTRY_MEM_REGION); list->e = vn(list->n); popMemRegion(); if (!list->e) fatalError(gObjectErrorFileName, 0, 0, 0);
    entryIndex = 0;
    while (1) { if (entryIndex >= list->n) break;
        if (rget(reader) != 0x27) rerr(reader, 0); entry.a = readInt(reader); token = nx(reader); entry.fl = 0; if (token == 0x3C) { entry.fl = 1; if (rget(reader) != 5) rerr(reader, 5); } else if (token != 5) rerr(reader, 5); for (slot = 0; slot < 3; slot++) entry.b[slot] = -1; entry.s = list; entry.x24 = 0; entry.x28 = 0; entry.x2c = 0; entry.x30 = 0; entry.x34 = 0; entry.x38 = 0; entry.x3c = 0; entry.x44 = 0;
        while ((token = nx(reader)) != 6) {
            switch (token) {
            case 0x38: { s32 index = readInt(reader); entry.x24 = list->xc->vt[20].f((u8 *)list->xc + list->xc->vt[20].d, index); break; } case 0x34: entry.x30 = readInt(reader); break; case 0x35: entry.x34 = readInt(reader); break; case 0x2D: entry.x38 = 1; break; case 0x3A: entry.x3c = 1; break; case 0x3F: entry.x44 = 1; break;
            case 0x27: { s32 slotIndex; switch (nx(reader)) { case 0x36: slotIndex = 0; break; case 0x34: slotIndex = 1; break; case 0x37: slotIndex = 2; break; default: slotIndex = 3; rerr(reader, 0); break; } entry.b[slotIndex] = readInt(reader); break; }
            case 0x33: { It *target; s32 value; gn(reader, name); target = 0; { Tb *table = &list->x0->b0; if (table->n) target = findNameTableEntry(table, name); } if (!target) { Tb *table = &list->x0->bc; if (table->n) target = findNameTableEntry(table, name); } if (!target) { Tb *table = &list->x0->c8; if (table->n) target = findNameTableEntry(table, name); } if (!target) { Tb *table = &list->x4->b0; if (table->n) target = findNameTableEntry(table, name); } if (!target) { Tb *table = &list->x4->bc; if (table->n) target = findNameTableEntry(table, name); } if (!target) { Tb *table = &list->x4->c8; if (table->n) target = findNameTableEntry(table, name); }  { s32 a = target->x6c; value = a; if (!a) value = target->x78; entry.x28 = value; a = readInt(reader); entry.x2c = a; } break; }
            default: rerr(reader, 0); break;
            }
        }
        func_800DC784_code_800CF400_857C0(&list->e[entryIndex], &entry); entryIndex++; }
    ex(reader, 6);
}
