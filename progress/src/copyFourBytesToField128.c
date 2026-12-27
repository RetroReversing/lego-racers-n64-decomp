/* Copies four bytes from src into dst at offset 0x128. */
void copyFourBytesToField128(u8 *dst, u8 *src) {
    *(u8 *)(dst + 0x128) = (u8)src[0];
    *(u8 *)(dst + 0x129) = (u8)src[1];
    *(u8 *)(dst + 0x12A) = (u8)src[2];
    *(u8 *)(dst + 0x12B) = (u8)src[3];
}
