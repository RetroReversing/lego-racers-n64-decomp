typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VtblEntry;
typedef struct { VtblEntry e[90]; } VtblTable;
typedef struct Obj Obj;
struct Obj {
    char pad00[0x54];
    VtblTable *vt;
    char pad58[4];
    Obj *next;
    char pad60[8];
    Obj *child;
    char pad68[0x12C - 0x6c];
    u8 flags;
    char pad12D[0x198 - 0x12D];
    Obj *altChildren;
};

#define VCALL0(o, k) ((o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d))
#define VCALL1(o, k, a) ((o)->vt->e[k].f((char *)(o) + (o)->vt->e[k].d, (a)))

/* Resolves which child should be active: searches the alt-child list (flag 2) or the child list through each child's slot 26. A hit is activated and returned; a miss deactivates the owner or activates it. */
Obj *resolveActiveChild(Obj *owner) {
    Obj *child;
    Obj *found;

    if (owner->flags & 2) {
        for (child = owner->altChildren; child != 0; child = child->next) {
            found = (Obj *)VCALL0(child, 26);
            if (found != 0) goto found;
        }
        VCALL1(owner, 21, 0);
        return 0;
    }
    if (VCALL0(owner, 24) != 0) {
        for (child = owner->child; child != 0; child = child->next) {
            found = (Obj *)VCALL0(child, 26);
            if (found != 0) goto found;
        }
        VCALL1(owner, 20, 0);
        return owner;
    }
    return 0;
found:
    VCALL1(found, 20, 0);
    return found;
}
