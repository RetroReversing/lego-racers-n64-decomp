/* Zeroes the first four words (offsets 0x0-0xC) of obj and returns obj. */
void *resetObjectHeader(void *obj) {
    s32 *words = obj;
    words[0] = 0;
    words[1] = 0;
    words[2] = 0;
    words[3] = 0;
    return obj;
}
