typedef struct { u8 pad00[0x40]; u32 pixelCount; u8 pad44[0x62 - 0x44]; u16 bitDepth; } TgaHeader;

/* Decodes run-length packed TGA pixel data from src into dst. Each packet is a header byte (high bit: repeat run, low 7 bits: count), followed by one pixel or a run of raw pixels. */
void decodeTgaRle(TgaHeader *tga, u8 *src, u8 *dst) {
    s32 outPos = 0;
    u32 pixel = 0;
    u32 bytesPerPixel = (u32)(tga->bitDepth + 7) >> 3;
    s32 packet;
    s32 runLength;
    s32 runStart;
    s32 nextPixel;
    u32 b;

    while (pixel < tga->pixelCount) {
        packet = *src;
        src++;
        if (tga->pixelCount < (u32)(pixel + (packet & 0x7F) + 1)) {
            return;
        }
        if (packet & 0x80) {
            nextPixel = pixel + 1;
            runLength = packet & ~0x80;
            pixel = nextPixel + runLength;
            b = 0;
            runStart = outPos;
            if (bytesPerPixel != 0) {
                do {
                    dst[outPos] = *src;
                    src++;
                    outPos++;
                    b++;
                } while (b < bytesPerPixel);
            }
            for (runLength--; runLength != -1; runLength--) {
                b = 0;
                if (bytesPerPixel != 0) {
                    do {
                        dst[outPos] = dst[runStart + b];
                        outPos++;
                        b++;
                    } while (b < bytesPerPixel);
                }
            }
        } else {
            nextPixel = pixel + 1;
            pixel = nextPixel + packet;
            do {
                b = 0;
                if (bytesPerPixel != 0) {
                    do {
                        dst[outPos] = *src;
                        src++;
                        outPos++;
                        b++;
                    } while (b < bytesPerPixel);
                }
                packet--;
            } while (packet != -1);
        }
    }
}
