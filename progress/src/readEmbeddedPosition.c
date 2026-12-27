void readObjectPosition(void *, void *);

/* Reads the position of the object embedded at offset 0x18 of owner into out. */
void readEmbeddedPosition(s32 owner, void *out) {
    readObjectPosition(owner + 0x18, out);
}
