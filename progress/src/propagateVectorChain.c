typedef struct { s16 offset; s16 index; void *(*fn)(void *, ...); } VtableEntry;
typedef struct { VtableEntry entry[8]; } VTable;
typedef struct { s32 x, y, z; } Vec3;
typedef struct Node { struct Node *next; u8 pad[8]; VTable *vt; } Node;
typedef struct { u8 pad[8]; VTable *vt; } Object;

/* Copies src into dst, then passes dst to every node in the object's child list through the node's vtable (entry 2) with a snapshot of dst. */
void propagateVectorChain(Object *obj, s32 unused, Vec3 *src, Vec3 *dst) {
    Node *node;
    *dst = *src;
    node = obj->vt->entry[7].fn((char *)obj + obj->vt->entry[7].offset);
loop:
    if (node != 0) {
        Vec3 t = *dst;
        node->vt->entry[2].fn((char *)node + node->vt->entry[2].offset, &t, dst);
        node = node->next;
        goto loop;
    }
}
