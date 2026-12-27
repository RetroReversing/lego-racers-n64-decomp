/* Packs an RGBA colour into one pixel word, scaling each channel to the surface format's bit width. */
u32 packPixelColor(void *format, u8 *rgba) {
    u32 red, green, blue, alpha, packed;
    s32 redShift = 8 - func_8004AE90(format);
    s32 greenShift = 8 - getSurfaceGreenBitWidth(format);
    s32 blueShift = 8 - bitWidthMaskBlue__16GolSurfaceFormat(format);
    s32 alphaShift = 8 - bitWidthMaskAlpha__16GolSurfaceFormat(format);
    red = (u32)rgba[0] >> redShift;
    green = (u32)rgba[1] >> greenShift;
    blue = (u32)rgba[2] >> blueShift;
    alpha = (u32)rgba[3] >> alphaShift;
    packed = red << getRedChannelShift(format);
    packed |= green << getGreenChannelShift(format);
    packed |= blue << getBlueChannelShift(format);
    packed |= alpha << getAlphaShift(format);
    return packed;
}
