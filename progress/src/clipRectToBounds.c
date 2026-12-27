typedef struct { int x, y, w, h; } Rc;
typedef struct { char pad[0x30]; Rc bounds; } SceneNode;

/* Clips rect to the node's bounds. Returns 0 if they do not overlap; otherwise trims rect and adds the trimmed amount to offset. */
int clipRectToBounds(SceneNode *node, Rc *rect, Rc *offset) {
    if (!(rect->x < node->bounds.w && rect->w > node->bounds.x && rect->y < node->bounds.h && rect->h > node->bounds.y)) return 0;
    if (rect->x < node->bounds.x) { offset->x += node->bounds.x - rect->x; rect->x = node->bounds.x; }
    if (rect->y < node->bounds.y) { offset->y += node->bounds.y - rect->y; rect->y = node->bounds.y; }
    if (rect->w > node->bounds.w) { offset->w -= rect->w - node->bounds.w; rect->w = node->bounds.w; }
    if (rect->h > node->bounds.h) { offset->h -= rect->h - node->bounds.h; rect->h = node->bounds.h; }
    return 1;
}
