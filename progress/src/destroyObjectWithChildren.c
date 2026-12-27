void freeMemBlock(void *);
void unlinkNodeBase(GameObject *);
/* Destroys a game object: frees its child entries in reverse, runs the vtable teardown, then unlinks its base node. */
void destroyObjectWithChildren(GameObject *obj) {
    if (obj->children != 0) {
        ChildEntry *end = obj->children + ((s32 *)obj->children)[-2];
        while (obj->children != end) {
            end--;
            end->vt[8].fn((u8 *)end + end->vt[8].off, 2);
        }
        freeMemBlock((u8 *)obj->children - 8);
        obj->children = 0;
    }
    obj->vt[6].fn((u8 *)obj + obj->vt[6].off);
    unlinkNodeBase(obj);
}
