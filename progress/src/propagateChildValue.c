typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VtblEntry;
typedef struct { VtblEntry e[60]; } VtblTable;
typedef struct ChildNode { char pad[0x10]; struct ChildNode *next; char pad2[0x40]; VtblTable *vt; } ChildNode;
typedef struct { char pad[4]; ChildNode *firstChild; char pad2[0x20]; s32 value; } ParentNode;

void setParentValue(void *, s32);

/* Passes value to slot 6 of every child in the list, then stores it in the parent. */
void propagateChildValue(ParentNode *parent, s32 value) {
    ChildNode *child = parent->firstChild;
    while (1) {
        if (!child) {
            break;
        }
        child->vt->e[6].f((char *)child + child->vt->e[6].d, value);
        child = child->next;
    }
    setParentValue(parent, value);
}
