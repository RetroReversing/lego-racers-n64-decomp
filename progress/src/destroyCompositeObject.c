extern u8 D_800D0200[];
extern void func_8011928C(void *);
extern void func_80122C2C(void *, s32);
extern void func_80115EFC(void *, s32);
extern void func_8011FA4C(void *, s32);
extern void freeHeapBlock(void *);
/* Tears down a composite object: resets its vtable, releases its three sub-objects, and frees the object block when freeFlags bit 0 is set. */ void destroyCompositeObject(u8 *obj, s32 freeFlags) {
    *(void **)obj = D_800D0200;
    func_8011928C(obj);
    func_80122C2C(obj + 0xD8, 2);
    func_80115EFC(obj + 0x58, 2);
    func_8011FA4C(obj + 8, 2);
    if (freeFlags & 1) {
        freeHeapBlock(obj);
    }
}
