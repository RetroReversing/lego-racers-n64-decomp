extern s32 slotObjectVtable;
void func_8007F0F0(void *);
void initBasicObject(void *);
void clearObjectState(void *);
/* Constructor for a slot-table object: sets its vtable, then initialises the embedded sub-object and the 19 fixed slots, and clears the state words. */
u8 *initSlotTableObject(u8 *obj) {
    *(s32 **)obj = &slotObjectVtable;
    func_8007F0F0(obj + 0x14);
    initBasicObject(obj + 0xa8);
    initBasicObject(obj + 0xbc);
    initBasicObject(obj + 0xd0);
    initBasicObject(obj + 0xe4);
    initBasicObject(obj + 0xf8);
    initBasicObject(obj + 0x10c);
    initBasicObject(obj + 0x120);
    initBasicObject(obj + 0x13c);
    initBasicObject(obj + 0x150);
    initBasicObject(obj + 0x164);
    initBasicObject(obj + 0x178);
    initBasicObject(obj + 0x18c);
    initBasicObject(obj + 0x1a0);
    initBasicObject(obj + 0x1b4);
    initBasicObject(obj + 0x1c8);
    initBasicObject(obj + 0x1dc);
    initBasicObject(obj + 0x1f0);
    initBasicObject(obj + 0x204);
    initBasicObject(obj + 0x218);
    clearObjectState(obj);
    return obj;
}
