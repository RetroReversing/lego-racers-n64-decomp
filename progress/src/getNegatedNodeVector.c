typedef struct { s16 delta; s16 index; void (*fn)(); } VEnt;
/* Gets a vector from the node's owner through its table entry, then negates it into outVec. */ void getNegatedNodeVector(u8 **this, f32 *outVec) {
    u8 *owner = this[0];
    VEnt *entry = (VEnt *)(*(u8 **)(owner + 0xC) + 0x68);
    ((void (*)(u8 *, f32 *))entry->fn)(owner + entry->delta, outVec);
    outVec[0] = -outVec[0];
    outVec[1] = -outVec[1];
    outVec[2] = -outVec[2];
}
