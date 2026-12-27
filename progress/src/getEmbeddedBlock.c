typedef struct { s32 w[51]; } N;

/* Copies the 204-byte block embedded at +0x30 of the object into out. */
void getEmbeddedBlock(u8 *obj, N *out) {
    *out = *(N *)(obj + 0x30);
}
