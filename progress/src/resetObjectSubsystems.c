extern u8 D_800CDBA0[];
extern void func_801039B8(void *);
extern void func_80103D2C(void *, s32);
extern void func_8011EECC(void *, s32);
extern void func_801007BC(void *, s32);
/* Points the object at its vtable, shuts down its hooks, resets three sub-objects and applies the mode. */ void resetObjectSubsystems(u8 *obj, s32 mode) {
    *(void **)obj = D_800CDBA0;
    func_801039B8(obj);
    func_80103D2C(obj + 0x47C, 2);
    func_8011EECC(obj + 0x420, 2);
    func_8011EECC(obj + 0x3C4, 2);
    func_8011EECC(obj + 0x368, 2);
    func_801007BC(obj, mode);
}
