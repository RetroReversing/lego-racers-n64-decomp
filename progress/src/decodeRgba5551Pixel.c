/* Expands one RGB5A1 pixel from the image's pixel array into four 8-bit channels (RGBA), filling the low bits from the high bits. */ void decodeRgba5551Pixel(u8 *this, u8 *rgba, s32 pixelIndex) {
    u16 pixel;
    s32 greenBit;
    u16 pixel2;
    s32 blueBits;
    s32 blueLowBit;
    rgba[0] = ((*(u16 **)(this + 4))[pixelIndex] & 0xF800) >> 8;

    pixel = (*(u16 **)(this + 4))[pixelIndex];
    greenBit = pixel & 0x40;
    rgba[1] = ((pixel & 0x7C0) >> 3) | (greenBit << 2) | (greenBit << 1) | greenBit;

    pixel2 = (*(u16 **)(this + 4))[pixelIndex];
    rgba[3] = 0;
    blueBits = pixel2 & 0x3E;
    blueLowBit = pixel2 & 0x2;
    rgba[2] = (blueBits << 2) | (blueLowBit << 2) | (blueLowBit << 1) | blueLowBit;

    if ((*(u16 **)(this + 4))[pixelIndex] & 0x1) {
        rgba[3] = 0xFF;
    }
}
