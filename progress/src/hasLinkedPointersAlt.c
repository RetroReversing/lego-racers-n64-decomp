typedef struct {
    char pad[0x64];
    void *linkA;
    void *linkB;
} LinkedObj;

/* Same check as hasLinkedPointers, kept as a separate entry (likely a second vtable slot): 1 if either link at +0x64 or +0x68 is set. */
s32 hasLinkedPointersAlt(LinkedObj *self) {
    s32 result = 0;
    if ((self->linkA != 0) || (self->linkB != 0)) {
        result = 1;
    }
    return result;
}
