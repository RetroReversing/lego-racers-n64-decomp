typedef struct { s16 delta; s16 pad; s32 (*fn)(void *, s32, s32, s32); } VEntry;
extern void func_80125114(void *, s32 *, s32 *);
/* If bit 30 of the object's flags (0x18) is set, converts the point to the object's local rect and passes it to the handler in table slot 13. */ s32 dispatchLocalPoint(u8 *obj, s32 context, s32 px, s32 py) {
    u32 flags = *(u32 *)(obj + 0x18);
    s32 x = px;
    s32 y = py;
    VEntry *entry;
    if (!((flags >> 30) & 1)) {
        return 0;
    }
    func_80125114(obj, &x, &y);
    entry = &(*(VEntry **)(obj + 0x54))[13];
    return entry->fn(obj + entry->delta, context, x, y);
}
