/* Sets the draw-state size and flags (defaults 320x240, depth 16), then forwards setup to the owner's draw method. */
s32 configureDrawState(GolDrawState *state, s32 width, s32 height, s32 depth, s32 flags) {
    s32 ret;
    ObjVTableEntry *e;
    u8 *obj;
    if (width == 0) {
        width = 0x140;
    }
    if (height == 0) {
        height = 0xF0;
    }
    if (depth == 0) {
        depth = 0x10;
    }
    state->width = width;
    state->height = height;
    state->depth = depth;
    state->flags = flags;
    e = (ObjVTableEntry *)(state->vtable + 8);
    ret = ((s32 (*)(void *))e->fn)((u8 *)state + e->offset);
    if (ret) {
        return ret;
    }
    obj = state->owner;
    e = (ObjVTableEntry *)(*(u8 **)(obj + 0x2C) + 0x70);
    ((void (*)(void *, GolDrawState *, s32, s32, s32))e->fn)(obj + e->offset, state, state->width, state->height, state->depth);
    state->flags = (state->flags | 1) & ~2;
    return 0;
}
