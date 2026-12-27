extern u8 sPooledObjectVtable[];
extern void releaseSlotGroup(void *);
extern void destroySubObject(void *, s32);
extern void resetObjectPools(void *, s32);
extern void func_8011F2E4(void *, s32);
extern void func_8011EECC(void *, s32);

/* Destroys a pooled object: stores its vtable, releases its slot group, destroys the child objects, then resets the object pools. */
void destroyPooledObject(u8 *obj, s32 flags) {
    *(void **)obj = sPooledObjectVtable;
    releaseSlotGroup(obj);
    destroySubObject(obj + 0x39B8, 2);
    destroySubObject(obj + 0x36C8, 2);
    destroySubObject(obj + 0x33D8, 2);
    destroySubObject(obj + 0x30E8, 2);
    func_8011F2E4(obj + 0x3070, 2);
    func_8011EECC(obj + 0x3014, 2);
    resetObjectPools(obj, flags);
}
