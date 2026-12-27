void freeMemBlock(void *);
void releaseObjectBuffers(void *);
typedef struct { s32 a; u8 pad[0x58]; void *p; } O;
/* Frees the object's buffer, if it has one, and releases its object buffers. Does nothing when the object is not in use. */ void releaseBufferedState(O *object) {
    if (object->a != 0) {
        if (object->p != 0) freeMemBlock(object->p);
        releaseObjectBuffers(object);
    }
}
