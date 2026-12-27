typedef struct { short delta; short index; void (*fn)(); } VtEntry;
typedef struct { char pad[0x10]; VtEntry e; } PartVTable;
typedef struct { char pad[0x54]; PartVTable *vt; char pad2[4]; } ObjectPart;
typedef struct { void *vt; char pad[0x364]; char x368[0x5C]; char x3c4[0x94]; char x458[0x9F4]; char xe4c[0x154]; char xfa0[0x9F4]; ObjectPart parts[12]; char x1de4[0x4D8]; char x22bc[0x2D0]; char x258c[4]; } ObjectWithParts;
extern char D_800CC448[];
void shutdownObjectHooks(ObjectWithParts *);
void destroySubObject(void *, int);
void destroyAttachedObject(void *, int);
void destroyWithEntryObject(void *, int);
void destroyCompositeEntryObject(void *, int);
void destroyHandledPartObject(void *, int);
void detachAndResetObject(void *, int);
void destroyNodePart(void *, int);
void destroyBaseObject(ObjectWithParts *, int);
/* Tears down an object: destroys its sub-objects in reverse slot order, then the object's base. */
void destroyObjectWithParts(ObjectWithParts *obj, int flags) {
    obj->vt = D_800CC448;
    shutdownObjectHooks(obj);
    destroySubObject(obj->x258c, 2);
    destroyAttachedObject(obj->x22bc, 2);
    destroyWithEntryObject(obj->x1de4, 2);
    {
        ObjectPart *begin = obj->parts;
        if (begin != 0) {
            ObjectPart *cur = begin + 12;
            if (begin != cur) {
                ObjectPart *start = begin;
                do {
                    cur--;
                    cur->vt->e.fn((char *)cur + cur->vt->e.delta, 2);
                } while (start != cur);
            }
        }
    }
    destroyCompositeEntryObject(obj->xfa0, 2);
    destroyHandledPartObject(obj->xe4c, 2);
    destroyCompositeEntryObject(obj->x458, 2);
    detachAndResetObject(obj->x3c4, 2);
    destroyNodePart(obj->x368, 2);
    destroyBaseObject(obj, flags);
}
