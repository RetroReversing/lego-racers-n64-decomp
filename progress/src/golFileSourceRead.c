typedef struct { s16 delta; s16 index; s32 (*fn)(); } VEnt;
/* Reads size bytes at offset from the source's stream by calling the stream's vtable read slot (10). */
s32 golFileSourceRead(u8 **source, s32 offset, void *buf, s32 size, s32 *outRead) {
    u8 *stream = source[0];
    VEnt *vt = *(VEnt **)(stream + 0x28);
    return ((s32 (*)(u8 *, s32, void *, s32, s32 *))vt[10].fn)(stream + vt[10].delta, offset, buf, size, outRead);
}
