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
typedef struct { s16 parent, left, right, z; u8 color; u8 q[23]; } N; typedef struct { N *nodes; s16 root; } S; void rbRotateLeft(S *, s16); void rbRotateRight(S *, s16);
/* Red-black tree insert fixup: restores the colour and rotation invariants after node `node` is linked in. Colour 0 is red, 1 is black. */
void rbInsertFixup(S *tree, s16 node) {
    N *nodes = tree->nodes; s16 uncle;
    nodes[node].color = 0;
    while (nodes[node].parent >= 0 && nodes[nodes[node].parent].color == 0) {
        if (nodes[node].parent == nodes[nodes[nodes[node].parent].parent].left) {
            uncle = nodes[nodes[nodes[node].parent].parent].right;
            if (uncle >= 0 && nodes[uncle].color == 0) { nodes[uncle].color = 1; nodes[nodes[node].parent].color = 1; node = nodes[nodes[node].parent].parent; nodes[node].color = 0; }
            else { if (node == nodes[nodes[node].parent].right) { node = nodes[node].parent; rbRotateLeft(tree, node); } nodes[nodes[node].parent].color = 1; nodes[nodes[nodes[node].parent].parent].color = 0; rbRotateRight(tree, nodes[nodes[node].parent].parent); }
        } else {
            uncle = nodes[nodes[nodes[node].parent].parent].left;
            if (uncle >= 0 && nodes[uncle].color == 0) { nodes[uncle].color = 1; nodes[nodes[node].parent].color = 1; node = nodes[nodes[node].parent].parent; nodes[node].color = 0; }
            else { if (node == nodes[nodes[node].parent].left) { node = nodes[node].parent; rbRotateRight(tree, node); } nodes[nodes[node].parent].color = 1; nodes[nodes[nodes[node].parent].parent].color = 0; rbRotateLeft(tree, nodes[nodes[node].parent].parent); }
        }
    }
    nodes[tree->root].color = 1;
}
