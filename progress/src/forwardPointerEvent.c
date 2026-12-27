typedef struct { s16 delta; s16 pad; s32 (*fn)(void *, s32, s32, s32); } VEntry;
extern void func_80125114(void *, s32 *, s32 *);
/* If the object accepts pointer input (flag bit 30), converts the point to its local coordinates and passes the event to its handler (vtable slot 14); returns the handler's result. */ s32 forwardPointerEvent(u8 *object, s32 event, s32 pointX, s32 pointY) {
    u32 flags = *(u32 *)(object + 0x18);
    s32 localX = pointX;
    s32 localY = pointY;
    VEntry *handler;
    if (!((flags >> 30) & 1)) {
        return 0;
    }
    func_80125114(object, &localX, &localY);
    handler = &(*(VEntry **)(object + 0x54))[14];
    return handler->fn(object + handler->delta, event, localX, localY);
}
