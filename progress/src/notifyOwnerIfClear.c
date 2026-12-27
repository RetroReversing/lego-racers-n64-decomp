/* Calls the owner's method in vtable slot 0x14, with this object offset by the vtable's delta, when the object's state field at 0xC is zero. */
void notifyOwnerIfClear(void *obj) {
    void *vt;

    if (*(s32 *)((u8 *)obj + 0xC) == 0) {
        vt = *(void **)((u8 *)obj + 0x10);
        (*(void (**)(void *))((u8 *)vt + 0x14))((u8 *)obj + *(s16 *)((u8 *)vt + 0x10));
    }
}
