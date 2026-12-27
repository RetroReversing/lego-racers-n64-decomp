/* Fills the two render buffers of a frame with a 16-bit color, writing two pixels per word.
 * Buffer pointers are at +0x18 and +0x38; width is at +0x26 and height at +0x28, in pixels. */
void fillRenderBuffers(u8 *frame, u32 color) {
    u32 *start = *(u32 **)(frame + 0x18);
    u32 *end = start + ((*(u16 *)(frame + 0x26) * *(u16 *)(frame + 0x28)) >> 1);
    u32 pixelPair = (color << 16) | (color & 0xFFFF);
    while (start < end) {
        *start = pixelPair;
        start++;
    }
    start = *(u32 **)(frame + 0x38);
    end = start + ((*(u16 *)(frame + 0x26) * *(u16 *)(frame + 0x28)) >> 1);
    while (start < end) {
        *start = pixelPair;
        start++;
    }
}
