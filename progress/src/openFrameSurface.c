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
typedef struct { u8 p[0x12C]; VE *vt; } In; typedef struct { u8 p[0x14]; VE *vt; s32 q; In *in; } H;
typedef struct { u32 fl; u8 p[0x6C]; H *h; s32 x74; In *input; s32 width, height, depth; u8 q[0x14]; VE *vt; } S;

/* Opens a frame surface of the given size and depth: resets the old one if it was open, stores the new settings, and asks the handle to set up its buffers. Returns the handle's result. */
s32 openFrameSurface(S *surf, s32 width, s32 height, s32 depth, s32 flags) {
    s32 bits, result; In *input; H *handle;
    if (surf->fl & 2) { surf->vt[8].f((u8 *)surf + surf->vt[8].d); surf->vt[11].f((u8 *)surf + surf->vt[11].d); }
    surf->width = width; surf->height = height; surf->depth = depth; surf->fl = (surf->fl & ~0x7A) | (flags & 0x78);
    bits = (s32)surf->vt[15].f((u8 *)surf + surf->vt[15].d, surf->fl);
    handle = surf->h; result = (s32)handle->vt[5].f((u8 *)handle + handle->vt[5].d, width, height, depth, bits);
    input = surf->h->in; surf->input = input; surf->x74 = (s32)input->vt[6].f((u8 *)input + input->vt[6].d);
    surf->fl |= 2; surf->vt[7].f((u8 *)surf + surf->vt[7].d); return result;
}
