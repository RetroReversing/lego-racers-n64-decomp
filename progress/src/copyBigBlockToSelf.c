typedef struct { s32 w[51]; } Big;
typedef struct { char pad[0x48]; Big b; } S;

/* Copies a 204-byte block into the object's embedded block at +0x48. */
void copyBigBlockToSelf(S *self, Big *src) {
    self->b = *src;
}
