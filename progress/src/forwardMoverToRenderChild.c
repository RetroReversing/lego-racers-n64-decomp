typedef struct { s16 delta; s16 index; void (*fn)(); } VEnt;
/* Forwards the mover to the render device's child object through the child's slot at 0x118; f1 and f2 are unused. */ void forwardMoverToRenderChild(u8 *this, void *mover, f32 f1, f32 f2) {
    VEnt *slot = (VEnt *)(*(u8 **)(this + 0x12C) + 0x118);
    ((void (*)(void *, void *))slot->fn)(this + slot->delta, mover);
}
