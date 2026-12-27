typedef struct { char pad[0x68]; s16 subObjectOffset; s16 pad2; void (*release)(void *); } OwnerVtbl;
typedef struct { char pad[0x14]; OwnerVtbl *vtbl; } Owner;
typedef struct { s32 pad0; void *firstChild; char pad1[0x40]; void *nextSibling; } ChildLinks;
void *unlinkChild(ChildLinks *parent, ChildLinks *child);
void freeHeapBlock(s32);

/* Calls the owner's release slot on its sub-object, unlinks child from the owner's list and frees it if it was linked. */
void releaseChild(Owner *owner, s32 child) {
    OwnerVtbl *vtbl;

    if (child != 0) {
        vtbl = owner->vtbl;
        vtbl->release((char *)owner + vtbl->subObjectOffset);
        if (unlinkChild((ChildLinks *)owner, (ChildLinks *)child) != NULL) {
            freeHeapBlock(child);
        }
    }
}
