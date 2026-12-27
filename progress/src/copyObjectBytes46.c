typedef struct { u8 b[4]; } Bytes4;
/* Copies the 4-byte field at offset 0x46 of obj into out. */
void copyObjectBytes46(void *obj, Bytes4 *out) {
    *out = *(Bytes4 *)((u8 *)obj + 0x46);
}
