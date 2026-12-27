extern u8 D_800CE760[];
extern s32 func_801008C8(void *); extern void func_80103D2C(void *, s32); extern void func_8011F79C(void *, s32);
extern void func_8011F2E4(void *, s32); extern void func_8011EECC(void *, s32); extern void func_801007BC(void *, s32);
/* Initializes a subclass object: installs its vtable, sets up the base sub-objects, then runs the final init step with the given parameter. */ void initSubclassObject(u8 *obj, s32 initParam) {
    *(void **)obj = D_800CE760;
    func_801008C8(obj);
    func_80103D2C(obj + 0x578, 2);
    func_8011F79C(obj + 0x4F4, 2);
    func_8011F2E4(obj + 0x47C, 2);
    func_8011EECC(obj + 0x420, 2);
    func_8011EECC(obj + 0x3C4, 2);
    func_8011EECC(obj + 0x368, 2);
    func_801007BC(obj, initParam);
}
