extern u8 D_800CCA50[];
extern void func_8010D4C0(void *); extern void func_8011EE90(void *); extern void func_8011F2A0(void *);
extern void func_80103CE0(void *); extern void func_800F9EF8(void *);
/* Constructs a scene object: runs the base scene init, installs this type's vtable, then initializes its sub-objects and the scene base. */ u8 *constructSceneObject(u8 *obj) {
    func_8010D4C0(obj);
    *(void **)obj = D_800CCA50;
    func_8011EE90(obj + 0x1908);
    func_8011F2A0(obj + 0x1964);
    func_8011F2A0(obj + 0x19DC);
    func_8011F2A0(obj + 0x1A54);
    func_8011F2A0(obj + 0x1ACC);
    func_8011F2A0(obj + 0x1B44);
    func_8011F2A0(obj + 0x1BBC);
    func_80103CE0(obj + 0x1C34);
    func_80103CE0(obj + 0x1F24);
    func_800F9EF8(obj);
    return obj;
}
