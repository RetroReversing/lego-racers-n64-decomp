typedef struct { s16 delta; s16 index; void (*fn)(); } VEnt;
/* Asks the node's child for its offset vector through a vtable slot, then negates it into outVec. */
void getNegatedOffset(u8 **handle, f32 *outVec) {
    u8 *node = handle[0];
    VEnt *slot = (VEnt *)(*(u8 **)(node + 0xC) + 0x70);
    ((void (*)(u8 *, f32 *))slot->fn)(node + slot->delta, outVec);
    outVec[0] = -outVec[0];
    outVec[1] = -outVec[1];
    outVec[2] = -outVec[2];
}
