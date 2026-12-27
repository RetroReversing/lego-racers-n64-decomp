typedef struct { s32 w[8]; } Words32;
/* Copies the 32-byte state block stored at offset 0x24 of an object into out. */ void copyObjectStateBlock(u8 *object, Words32 *out) {
    *out = *(Words32 *)(object + 0x24);
}
