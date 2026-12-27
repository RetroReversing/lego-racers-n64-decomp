typedef struct { u8 b[4]; } Bytes4;
/**
 * Copies a 4-byte value into obj at +0x38.
 */
void setBytes4At38(void *obj, Bytes4 *value) {
    *(Bytes4 *)((u8 *)obj + 0x38) = *value;
}
