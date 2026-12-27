typedef unsigned char u8;

typedef struct { u8 b[8]; } Blob8;

/* Copies an 8-byte value into the object at +0x14. */
void setValueAt14(u8 *self, Blob8 *value) {
    *(Blob8 *)(self + 0x14) = *value;
}
