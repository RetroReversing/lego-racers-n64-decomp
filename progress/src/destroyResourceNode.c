void destroyElem(s32, s32); /* matched callee */
void freeHeapBlock(s32); /* matched callee */
void releaseObjectResources(void *);
extern void *gResourceObjectVtable;

/* Destructor for a resource node: installs its vtable, releases its resources, clears the element at +0x14, and frees the node when flags & 1. */
/* Destructor for a resource node: installs its vtable, releases its resources, clears the element at +0x14, and frees the node when flags & 1. */ void destroyResourceNode(void *obj, s32 flags) {
    *(void **)((u8 *)obj + 0x60) = &gResourceObjectVtable;
    releaseObjectResources(obj);
    destroyElem((s32)((u8 *)obj + 0x14), 2);
    if (flags & 1) {
        freeHeapBlock((s32)obj);
    }
}
