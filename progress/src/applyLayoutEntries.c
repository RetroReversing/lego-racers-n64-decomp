extern void func_80100A5C(void *, void *, s32, s32, s32);
extern void func_8011AD7C(void *, void *, s32);
/* Applies merged entry 0xA1/0x4F to slot 0x72, then spawns entry 0xBA, both on the owner's sub-object at 0x258C. */ void applyLayoutEntries(u8 *owner) {
    func_80100A5C(owner, owner + 0x258C, 0xA1, 0x4F, 0x72);
    func_8011AD7C(owner, owner + 0x258C, 0xBA);
}
