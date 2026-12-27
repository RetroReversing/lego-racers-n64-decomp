/* identical to readEmbeddedPosition (matched), with its names changed by decompdecomp */
void func_801156DC(void *, void *);

/* Reads the position of the object embedded at offset 0x18 of owner into out. */
void func_8010E9B0(s32 owner, void *out) {
    func_801156DC(owner + 0x18, out);
}
