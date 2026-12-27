typedef struct { s16 offset; s16 unk2; void *fn; } VirtualEntry;
typedef struct { s32 x0, y0, x1, y1; } Rect;
typedef struct SceneNode {
    char pad0[0x34];
    s32 top;
    char pad38[0x3c - 0x38];
    s32 bottom;
    char pad40[0x54 - 0x40];
    VirtualEntry *vtable;
    char pad58[0x1e4 - 0x58];
    s32 left;
    char pad1e8[0x5ec - 0x1e8];
    char element[0x61c - 0x5ec];
    Rect bounds;
    char pad62c[0x6c0 - 0x62c];
    s32 arg6c0;
} SceneNode;
void setElementRect(void *, Rect *);
void updateListSpacing(SceneNode *);

/* Places a list child at the left edge, vertically centered between top and bottom, then updates list spacing and calls its vtable method. */
void layoutListChild(SceneNode *node) {
    Rect r;
    Rect *s = &node->bounds;
    s32 h;
    {
    s32 x = node->left;
    r.x0 = x;
    r.x1 = x + s->x1;
    h = s->y1 - s->y0;
    r.y0 = ((node->bottom - node->top) >> 1) - (h >> 1);
    r.y1 = r.y0 + h;
    }
    setElementRect(node->element, &r);
    updateListSpacing(node);
    ((void (*)(void *, s32))node->vtable[37].fn)((char *)node + node->vtable[37].offset, node->arg6c0);
}
