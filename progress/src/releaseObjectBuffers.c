typedef struct ObjSlot { u8 pad[0x3c]; void *ptr; u8 pad2[0x34]; } ObjSlot;

typedef struct Obj {
    s32 active;
    u8 pad04[0x1c];
    void *bufA[8];
    ObjSlot *slots;
    void *bufB[4];
    s32 pad54;
    s32 slotCount;
} Obj;

void freeMemBlock(void *);
void releaseObjectBase(void *);

/* Frees the heap buffers owned by an active object: the bufA pointers, the slot array (and each slot's pointer), then bufB, and finally the base object. */
void releaseObjectBuffers(Obj *obj) {
    s32 i;

    if (obj->active == 0) {
        return;
    }
    if (obj->bufA[0]) freeMemBlock(obj->bufA[0]);
    if (obj->bufA[1]) freeMemBlock(obj->bufA[1]);
    if (obj->bufA[2]) freeMemBlock(obj->bufA[2]);
    if (obj->bufA[3]) freeMemBlock(obj->bufA[3]);
    if (obj->bufA[4]) freeMemBlock(obj->bufA[4]);
    if (obj->bufA[5]) freeMemBlock(obj->bufA[5]);
    if (obj->bufA[6]) freeMemBlock(obj->bufA[6]);
    if (obj->bufA[7]) freeMemBlock(obj->bufA[7]);
    if (obj->slots) {
        for (i = 0; i < obj->slotCount; i++) {
            if (obj->slots[i].ptr) {
                freeMemBlock(obj->slots[i].ptr);
            }
        }
        if (obj->slots) freeMemBlock(obj->slots);
    }
    if (obj->bufB[0]) freeMemBlock(obj->bufB[0]);
    if (obj->bufB[1]) freeMemBlock(obj->bufB[1]);
    if (obj->bufB[2]) freeMemBlock(obj->bufB[2]);
    if (obj->bufB[3]) freeMemBlock(obj->bufB[3]);
    releaseObjectBase(obj);
}
