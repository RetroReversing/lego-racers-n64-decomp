typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VtblEntry;
typedef struct { VtblEntry e[40]; } DrawVtbl;
typedef struct DrawNode { char pad[0x44]; struct DrawNode *next; char pad2[0xe4]; DrawVtbl *vt; } DrawNode;
typedef struct DrawOwner { char pad[0x14]; DrawVtbl *vt; DrawNode *children; DrawNode *exclude; } DrawOwner;
s32 configureDrawState(void *, s32, s32, s32, s32);

/* Starts a draw pass: configures the draw state, asks the owner (vtable slot 10) whether to go on, then calls slot 1 on each child except the excluded one. Returns the owner's nonzero answer, or 0. */
s32 beginDrawPass(DrawOwner *owner, s32 a, s32 b, s32 c, s32 d) {
    s32 r;
    DrawNode *n;

    configureDrawState(owner, a, b, c, d);
    r = owner->vt->e[10].f((char *)owner + owner->vt->e[10].d);
    if (r) {
        return r;
    }
    n = owner->children;
    while (n != 0) {
        if (n != owner->exclude) {
            n->vt->e[1].f((char *)n + n->vt->e[1].d);
        }
        n = n->next;
    }
    return 0;
}
