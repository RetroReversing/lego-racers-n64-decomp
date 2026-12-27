void finishSegmentAndFree(s32, s32); /* matched callee */
void freeHeapBlock(s32); /* matched callee */
s32 tryFinishSegmentObject();
extern void *gSegmentNodeVtable;

/* Destructor for a segment node: installs its vtable, finishes its segment, and frees the node when flags & 1. */
void destroySegmentNode(void *obj, s32 flags) {
    *(void **)((u8 *)obj + 92) = &gSegmentNodeVtable;
    tryFinishSegmentObject();
    finishSegmentAndFree((s32)((u8 *)obj + 12), 2);
    if (flags & 1) {
        freeHeapBlock((s32)obj);
    }
}
