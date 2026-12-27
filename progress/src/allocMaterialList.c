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
extern s32 gMaterialMemRegion; extern char D_8003EF60[]; extern u8 gGolMaterialVtable[];
typedef struct { u8 p[0x20]; void *vt; } Mt; typedef struct { u8 p[0x18]; s32 n; Mt *e; } S;
void *initGolMaterial(Mt *);
static __inline__ Mt *cm(Mt *m) { initGolMaterial(m); m->vt = gGolMaterialVtable; return m; }
static __inline__ Mt *vnew(s32 n) { Mt *b, *p; s32 i; u8 *h = allocMemBlock(n * sizeof(Mt) + 8); h = h + 8; ((s32 *)h)[-2] = n; b = (Mt *)h; p = b; i = n - 1; if (i >= 0) { do { cm(p); p++; i--; } while (i != -1); } return b; }
/* Allocates the material array for a list, sized by its count, inside the material memory region; halts on allocation failure. */ void allocMaterialList(S *s) {
    pushMemRegion(gMaterialMemRegion);
    s->e = vnew(s->n);
    if (s->e == 0) fatalError(D_8003EF60, 0, 0, 0);
    popMemRegion();
}
