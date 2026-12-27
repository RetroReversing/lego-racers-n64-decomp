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
typedef struct { s32 w[8]; } B32; extern B32 D_8003E730; extern char D_8003E750[]; void *findListEntryByName(void *, char *); s32 strlen(char *);
/* Looks up the named object in obj, stores its handle in slot[0] and value in slot[1], and dies with a fatal error naming the missing object. */
void bindNamedSlot(s32 *slot, void *obj, char *name, s32 value) {
    slot[0] = (s32)findListEntryByName(obj, name);
    if (slot[0] == 0) { union { B32 w; char c[40]; } msg; s32 len; msg.w = D_8003E730; len = strlen(msg.c); copyFixedString(&msg.c[len], name, 8); msg.c[len + 8] = 0; fatalError(D_8003E750, 0, 0, 0); }
    slot[1] = value;
}
