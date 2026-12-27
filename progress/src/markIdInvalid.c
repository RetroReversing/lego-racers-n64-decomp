/* Sets the four id bytes at the start of the block to 0xFF (an invalid id) and returns the block. */
void *markIdInvalid(void *block) {
    u8 *id = block;
    id[0] = 0xFF;
    id[1] = 0xFF;
    id[2] = 0xFF;
    id[3] = 0xFF;
    return block;
}
