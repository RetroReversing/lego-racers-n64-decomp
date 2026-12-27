typedef struct { u8 b[8]; } Blob8;

/* Copies an 8-byte block from src into obj at offset 0x3E. */
void copyBlobToOffset3E(u8 *obj, Blob8 *src) {
    *(Blob8 *)(obj + 0x3E) = *src;
}
