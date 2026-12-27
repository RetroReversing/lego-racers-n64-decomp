typedef struct { u8 b[4]; } Bytes4;
/* Copies four bytes from src into the object's field at offset 0x9C. */ void copyBytes4ToField9C(void *obj, Bytes4 *src) {
    *(Bytes4 *)((u8 *)obj + 0x9C) = *src;
}
