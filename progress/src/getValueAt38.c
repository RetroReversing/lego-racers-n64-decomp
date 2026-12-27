typedef unsigned char u8;

typedef struct { u8 b[8]; } Blob8;
typedef struct { char pad[0x38]; Blob8 value; } Obj38;

/* Copies the 8-byte value at +0x38 of the object into dst. */
void getValueAt38(Obj38 *self, Blob8 *dst) {
    *dst = self->value;
}
