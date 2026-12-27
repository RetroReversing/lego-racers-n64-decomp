typedef struct { u8 b[4]; } Bytes4;
/* Stores a four-byte value at offset 0x28 of obj, which is its parent link. */ void setParentValue(void *obj, Bytes4 *value) {
    *(Bytes4 *)((u8 *)obj + 0x28) = *value;
}
