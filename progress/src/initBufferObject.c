extern void *gBufferObjectVtable[];

/* Initialises a buffer object: clears its ten state words and sets its vtable. */
BufferObject *initBufferObject(BufferObject *obj) {
    obj->vt = gBufferObjectVtable;
    obj->words[0] = 0;
    obj->words[1] = 0;
    obj->words[2] = 0;
    obj->words[3] = 0;
    obj->words[4] = 0;
    obj->words[5] = 0;
    obj->words[6] = 0;
    obj->words[7] = 0;
    obj->words[8] = 0;
    obj->words[9] = 0;
    return obj;
}
