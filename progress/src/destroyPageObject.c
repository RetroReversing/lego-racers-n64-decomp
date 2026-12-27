extern char D_800CD918[];
typedef struct { void *vt; } S;
void destroyLinkedObject(void *, s32); void destroyBaseObject(void *, s32); void shutdownPageObject(void *); void destroySubObject(void *, s32); void destroyDerivedObjectNode(void *, s32); void destroyNodePart(void *, s32); void destroyStringPart(void *, s32);

// Destroys a page object: installs its vtable, tears down its sub-objects at their fixed offsets, then destroys the base object.
void destroyPageObject(S *page, s32 flags) {
    page->vt = D_800CD918;
    shutdownPageObject(page);
    destroyLinkedObject((char *)page + 0x2338, 2);
    destroyDerivedObjectNode((char *)page + 0x2254, 2);
    destroySubObject((char *)page + 0x1F64, 2);
    destroySubObject((char *)page + 0x1C74, 2);
    destroySubObject((char *)page + 0x1984, 2);
    destroySubObject((char *)page + 0x1694, 2);
    destroySubObject((char *)page + 0x13A4, 2);
    destroySubObject((char *)page + 0x10B4, 2);
    destroySubObject((char *)page + 0xDC4, 2);
    destroySubObject((char *)page + 0xAD4, 2);
    destroySubObject((char *)page + 0x7E4, 2);
    destroySubObject((char *)page + 0x4F4, 2);
    destroyStringPart((char *)page + 0x47C, 2);
    destroyNodePart((char *)page + 0x420, 2);
    destroyNodePart((char *)page + 0x3C4, 2);
    destroyNodePart((char *)page + 0x368, 2);
    destroyBaseObject(page, flags);
}
