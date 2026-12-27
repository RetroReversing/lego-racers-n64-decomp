typedef struct { char pad[0x14]; u8 *cur; } ByteReader;

/* Reads a big-endian 16-bit value and advances the reader's cursor by two bytes. */
s32 readU16BE(ByteReader *reader) {
    s32 hi = *reader->cur++;
    s32 lo = *reader->cur++;
    return (hi << 8) | lo;
}
