typedef struct { char pad[8]; s16 off; s16 pad2; void (*fn)(void *); } ObjectVTable;
typedef struct { void *buf; void *extra; char pad[0x10]; u8 active; char pad2[3]; ObjectVTable *vt; } BufferedObject;
void resetBufferObject(BufferedObject *);
void freeMemBlock(void *);

/* If the object is active, runs its vtable release hook, frees its buffers and then frees the object. */
s32 releaseBufferedObject(BufferedObject *obj) {
    if (obj->active != 0) {
        if (obj->buf != NULL) {
            obj->vt->fn((char *)obj + obj->vt->off);
            if (obj->buf != NULL) {
                freeMemBlock(obj->buf);
            }
        }
        if (obj->extra != NULL) {
            freeMemBlock(obj->extra);
        }
        resetBufferObject(obj);
    }
    return 0;
}
