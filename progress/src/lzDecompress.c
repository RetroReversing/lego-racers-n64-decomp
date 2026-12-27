/* Decompresses an LZ-style stream from src into dst: literal bytes are copied, back-references copy earlier output. Returns the number of bytes written. */ s32 lzDecompress(u8 *src, u8 *dst) {
    s32 written;
    s32 bit;
    s32 runLength;
    s32 backOffset;
    u8 flagByte;
    u8 b;

    written = 1;
    *dst++ = *src++;
    while (1) {
        flagByte = *src++;
        for (bit = 0; bit != 8; bit++) {
            if (flagByte & 0x80) {
                runLength = *src++;
                if (runLength == 0 && *src == 0) {
                    return written;
                }
                backOffset = -(((runLength & 0xF0) << 4) + *src++);
                runLength &= 0xF;
                if (runLength != 0) {
                    runLength = 18 - runLength;
                } else {
                    runLength = *src++ + 18;
                }
                while (runLength != 0) {
                    written++;
                    *dst = dst[backOffset];
                    dst++;
                    runLength--;
                }
            } else {
                *dst++ = *src++;
                written++;
            }
            flagByte <<= 1;
        }
    }
}
