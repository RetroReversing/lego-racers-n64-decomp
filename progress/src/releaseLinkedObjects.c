/* Clears this object's back-link to its owner, releases its linked handle and marks the object as released. */
void releaseLinkedObjects(void *obj) {
    s32 handle;
    void *owner;

    owner = *(void **)((s8 *)obj + 0x40);
    if (owner != NULL) {
        *(s32 *)((s8 *)owner + 0x24) = 0;
        *(void **)((s8 *)obj + 0x40) = NULL;
    }
    handle = *(s32 *)((s8 *)obj + 0x48);
    if (handle != 0) {
        func_80119590(*(s32 *)((s8 *)obj + 0x4C), handle);
        *(s32 *)((s8 *)obj + 0x48) = 0;
    }
    *(s32 *)((s8 *)obj + 0xC) = 1;
}
