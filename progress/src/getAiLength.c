/* Reads the audio interface length register (AI_LEN_REG): the byte count left in the DMA buffer. */
s32 getAiLength(void) {
    return AI_LEN_REG;
}
