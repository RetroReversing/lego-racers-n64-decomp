typedef struct { char b[0x2F0]; } SlotEntry;
typedef struct { void *vt; char p[0x3010]; char blockA[0x5C]; char blockB[0x78]; SlotEntry slots[12]; } SlotGroupObject;
extern char D_800CD1C8[];
void releaseSlotGroup(SlotGroupObject *);
void destroySubObject(SlotEntry *, int);
void destroyStringPart(void *, int);
void destroyNodePart(void *, int);
void resetObjectPools(SlotGroupObject *, int);
/* Tears down a slot group object: releases its slot group, destroys the twelve slots from last to first, then the two blocks and the object's pools. */
void destroySlotGroupObject(SlotGroupObject *obj, int flags) {
    obj->vt = D_800CD1C8;
    releaseSlotGroup(obj);
    destroySubObject(&obj->slots[11], 2);
    destroySubObject(&obj->slots[10], 2);
    destroySubObject(&obj->slots[9], 2);
    destroySubObject(&obj->slots[8], 2);
    destroySubObject(&obj->slots[7], 2);
    destroySubObject(&obj->slots[6], 2);
    destroySubObject(&obj->slots[5], 2);
    destroySubObject(&obj->slots[4], 2);
    destroySubObject(&obj->slots[3], 2);
    destroySubObject(&obj->slots[2], 2);
    destroySubObject(&obj->slots[1], 2);
    destroySubObject(&obj->slots[0], 2);
    destroyStringPart(obj->blockB, 2);
    destroyNodePart(obj->blockA, 2);
    resetObjectPools(obj, flags);
}
