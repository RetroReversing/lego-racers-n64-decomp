typedef struct {
    char pad[0x64];
    void *linkA;
    void *linkB;
} LinkedObj;

/* Returns 1 if either of the object's two link pointers (+0x64, +0x68) is set, otherwise 0. */
s32 hasLinkedPointers(LinkedObj *self) {
    s32 result = 0;
    if ((self->linkA != 0) || (self->linkB != 0)) {
        result = 1;
    }
    return result;
}
