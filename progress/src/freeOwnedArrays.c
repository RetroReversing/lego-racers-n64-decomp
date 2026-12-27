typedef struct { s16 thisAdjust; s16 index; s32 (*fn)(void *, ...); } VirtualSlot;
typedef struct { VirtualSlot slots[60]; } VTable;
#define CALL_VIRTUAL(obj, slot) (obj)->vtbl->slots[slot].fn((char *)(obj) + (obj)->vtbl->slots[slot].thisAdjust
void *allocMemBlock(u32); void freeMemBlock(void *);

typedef struct { VTable *vtbl; } ResourceManager;
typedef struct { char pad[8]; VTable *vtbl; char pad2[0x28]; } ArrayElement;
typedef struct {
    char pad[0xc]; ResourceManager *manager; char pad2[8];
    void **handlesA, **handlesB, **handlesC, **handlesD;
    ArrayElement *elements; void *block; s32 unk30; u32 count;
} Owner;
void releaseHeaderBuffer(Owner *); void zeroOwnerFields(Owner *);

/* Frees everything the owner holds: the element array (destroyed back to front), the four handle arrays through the manager, then the block. */
void freeOwnedArrays(Owner *owner) {
    u32 i;
    ArrayElement *cursor;

    releaseHeaderBuffer(owner);
    if (owner->elements != 0) {
        cursor = owner->elements + ((s32 *)owner->elements)[-2];
        while (owner->elements != cursor) {
            cursor--;
            CALL_VIRTUAL(cursor, 1), 2);
        }
        freeMemBlock((char *)owner->elements - 8);
        owner->elements = 0;
    }
    if (owner->handlesD != 0) {
        for (i = 0; i < owner->count; i++) {
            CALL_VIRTUAL(owner->manager, 20), owner->handlesD[i]);
            owner->handlesD[i] = 0;
        }
        if (owner->handlesD != 0) freeMemBlock(owner->handlesD);
        owner->handlesD = 0;
    }
    if (owner->handlesC != 0) {
        for (i = 0; i < owner->count; i++) {
            CALL_VIRTUAL(owner->manager, 18), owner->handlesC[i]);
            owner->handlesC[i] = 0;
        }
        if (owner->handlesC != 0) freeMemBlock(owner->handlesC);
        owner->handlesC = 0;
    }
    if (owner->handlesB != 0) {
        for (i = 0; i < owner->count; i++) {
            CALL_VIRTUAL(owner->manager, 17), owner->handlesB[i]);
            owner->handlesB[i] = 0;
        }
        if (owner->handlesB != 0) freeMemBlock(owner->handlesB);
        owner->handlesB = 0;
    }
    if (owner->handlesA != 0) {
        for (i = 0; i < owner->count; i++) {
            CALL_VIRTUAL(owner->manager, 19), owner->handlesA[i]);
            owner->handlesA[i] = 0;
        }
        if (owner->handlesA != 0) freeMemBlock(owner->handlesA);
        owner->handlesA = 0;
    }
    if (owner->block != 0) {
        freeMemBlock(owner->block);
        owner->block = 0;
    }
    zeroOwnerFields(owner);
}
