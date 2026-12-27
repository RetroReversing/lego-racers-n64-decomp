/* Returns the u16 at offset 0x34 of the object that handle points to, or 1 when the handle is null. */
u16 getHandleValueOrOne(void **handle) {
    u16 value;
    void *obj;

    obj = *handle;
    value = 1;
    if (obj != NULL) {
        value = *(u16 *)((u8 *)obj + 0x34);
    }
    return value;
}
