/* Calls the owner's method in vtable slot 0x2C, with this object offset by the vtable's delta, when the object's state field at 0xC is zero. */
void notifyOwnerSecondIfClear(void *obj) {
    void *vt;

    if (*(s32 *)((u8 *)obj + 0xC) == 0) {
        vt = *(void **)((u8 *)obj + 0x10);
        (*(void (**)(void *))((u8 *)vt + 0x2C))((u8 *)obj + *(s16 *)((u8 *)vt + 0x28));
    }
}
