typedef struct { void *buf; void *extra; s32 field08; s32 field0C; s32 field10; s32 field14; u8 active; } BufferedObjectState;
extern s32 bufferMemRegion;

/* Clears a buffered object's buffer and extra pointers, active flag and state words, and marks the buffer memory region as unallocated (-1). */
void resetBufferObject(BufferedObjectState *obj) {
    obj->active = 0;
    obj->buf = NULL;
    obj->extra = NULL;
    obj->field08 = 0;
    obj->field0C = 0;
    obj->field14 = 0;
    bufferMemRegion = -1;
}
