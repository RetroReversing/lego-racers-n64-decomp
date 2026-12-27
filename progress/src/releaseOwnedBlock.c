void freeMemBlock(void*);
/* Frees the object's owned heap block, if it has one, and clears its state. */
void releaseOwnedBlock(OwnedObject *obj) {
    obj->unk00 = 0;
    if (obj->ownedBlock != 0) {
        freeMemBlock(obj->ownedBlock);
        obj->ownedBlock = 0;
    }
    obj->unk10 = 0;
}
