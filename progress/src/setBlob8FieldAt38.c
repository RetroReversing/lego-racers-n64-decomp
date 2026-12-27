/* Copies an 8-byte value into the object's field at offset 0x38. */
typedef struct { u8 b[8]; } Blob8;
void setBlob8FieldAt38(u8 *obj, Blob8 *value) {
    *(Blob8 *)(obj + 0x38) = *value;
}
