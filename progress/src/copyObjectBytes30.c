typedef struct { u8 b[4]; } Bytes4;
/* Copies the 4-byte field at offset 0x30 of obj into out. */ void copyObjectBytes30(void *obj, Bytes4 *out) {
    *out = *(Bytes4 *)((u8 *)obj + 0x30);
}
