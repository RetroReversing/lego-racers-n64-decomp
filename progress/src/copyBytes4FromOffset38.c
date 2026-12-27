typedef struct { u8 b[4]; } Bytes4;
/* Copies four bytes from offset 0x38 of obj into dst. */ void copyBytes4FromOffset38(void *obj, Bytes4 *dst) {
    *dst = *(Bytes4 *)((u8 *)obj + 0x38);
}
