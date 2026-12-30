typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
extern u32 audioBufAligned, audioBufPrev, audioBufNext, audioBufPadBlocks;
/* Sizes the audio sample buffers: rounds the block count up to a 184-block step, sets the aligned, previous and next bounds, derives the padding from the percentage, and returns the total size. */
s32 computeAudioBufferSize(s32 numSamples, s32 sampleRate, u32 blockBytes, s32 padPercent) {
    u32 blocks = (numSamples * sampleRate + blockBytes - 1) / blockBytes;
    u32 padded, pad;
    audioBufAligned = (blocks / 184 + 1) * 184;
    audioBufPrev = audioBufAligned - 184;
    audioBufNext = audioBufAligned + 184;
    audioBufPadBlocks = audioBufAligned * padPercent / 100;
    blocks = audioBufAligned;
    pad = audioBufPadBlocks + 184;
    return blocks + pad;
}
