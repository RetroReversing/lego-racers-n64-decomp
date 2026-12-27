typedef struct { u8 b[8]; } Blob8;

/* Copies the 8-byte block at offset 0x14 of obj into dst. */
void copyBlobFromOffset14(u8 *obj, Blob8 *dst) {
    *dst = *(Blob8 *)(obj + 0x14);
}
