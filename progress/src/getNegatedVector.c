typedef struct { s16 delta; s16 index; void (*fn)(); } VEnt;

/* Fills out with the negated vector that the node's sub-object reports through its vtable slot. */
void getNegatedVector(u8 **self, f32 *out) {
    u8 *obj = self[0];
    VEnt *slot = (VEnt *)(*(u8 **)(obj + 0xC) + 0x78);
    ((void (*)(u8 *, f32 *))slot->fn)(obj + slot->delta, out);
    out[0] = -out[0];
    out[1] = -out[1];
    out[2] = -out[2];
}
