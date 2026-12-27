/* Copies the 4 bytes at +0x128 into dst; the inverse of copyFourBytesToField128. */
void copyFourBytesFromField128(void *self, void *dst) {
    ((u8 *) dst)[0] = (u8) ((u8 *) self)[0x128];
    ((u8 *) dst)[1] = (u8) ((u8 *) self)[0x129];
    ((u8 *) dst)[2] = (u8) ((u8 *) self)[0x12A];
    ((u8 *) dst)[3] = (u8) ((u8 *) self)[0x12B];
}
