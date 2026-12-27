/* Copies the next byte from src into the byte at 0xB9 of obj, and returns the pointer to the byte after it. */
void *copyByteB9AndAdvance(void *obj, u8 *src) {
    ((u8 *)obj)[0xB9] = (u8) *src;
    return src + 1;
}
