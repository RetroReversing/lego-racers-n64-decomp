typedef struct { u8 b[4]; } Bytes4;
/* Copies a four-byte colour value into the destination record field. */ void setRecordColor(Bytes4 *dst, Bytes4 color) {
    *dst = color;
}
