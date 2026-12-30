typedef struct { s16 d, i; s32 (*f)(); } VE;
typedef struct { char p[0x28]; VE *vt; } Reader;
typedef struct { char p[0x4a4]; s32 readOffset; } Stream;
extern u8 gBlockBuffer[];
extern u8 blockChecksum(Stream *, u8 *, s32);
extern void *memcpy(void *, void *, u32);

/* Reads n bytes in 0x80-byte blocks. Each block carries a byte-sum checksum in its last byte; a bad block or short read returns an error code. */
s32 readVerifiedBlocks(Stream *stream, Reader *reader, u8 *dst, s32 n) {
    u8 *end = dst + n;
    while (dst < end) {
        s32 got;
        s32 err;
        u32 chunk;
        err = reader->vt[10].f((char *)reader + reader->vt[10].d, stream->readOffset, gBlockBuffer, 0x80, &got);
        if (err) {
            return err;
        }
        if (got != 0x80) {
            return 0x11;
        }
        if (gBlockBuffer[0x7F] != blockChecksum(stream, gBlockBuffer, 0x7F)) {
            return 0x11;
        }
        chunk = end - dst;
        if (chunk >= 0x7F) {
            chunk = 0x7F;
        }
        memcpy(dst, gBlockBuffer, chunk);
        dst += chunk;
        stream->readOffset += 0x80;
    }
    return 0;
}
