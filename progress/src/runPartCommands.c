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
typedef struct { s32 a, b, c; } X; typedef struct { u8 p[8]; void **t; u8 q[8]; X *x; s32 z; s32 n; u32 *w; } O1; typedef struct { u8 p[0x15D8]; s32 v; } S;
void transformMeshVertices(S *, u32, u32, u32); void setPartCommandValues(S *, u32, u32); void setPartTableEntry(S *, void *); void setPartDataPointer(S *, u32);
/* Runs a part's command words in order: each word's top nibble selects a vertex transform, a draw or a table call, or ends the list. */
void runPartCommands(O1 *part, S *state, O1 *parent) {
    u32 *p, *end;
    if (!parent) parent = part;
    state->v = part->x->c; p = part->w; end = p + part->n;
    while (1) { u32 cmd; if (!(p < end)) break; cmd = *p;
        switch (cmd & 0x70000000) {
        case 0: transformMeshVertices(state, (cmd >> 22) & 0x3F, cmd & 0xFFFF, ((cmd >> 16) & 0x3F) + 1); p++; break;
        case 0x10000000: setPartCommandValues(state, cmd & 0xFFFF, (cmd >> 16) & 0xFFF); p++; break;
        case 0x50000000: setPartDataPointer(state, cmd & 0xFFFF); p++; break;
        case 0x40000000: setPartTableEntry(state, parent->t[cmd & 0xFFFF]); p++; break;
        case 0x60000000: p = end; break;
        default: p++; break;
        }
    }
}
