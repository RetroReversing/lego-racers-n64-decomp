void initImageBuffer(void *buf, s32 reserved, void *src);

/* Rebuilds the image buffer at ctx+0x310 when the context's dirty flag (bit 2) is set. */
s32 refreshImageBuffer(void *ctx) {
    if (*(s32 *)ctx & 2) {
        initImageBuffer((u8 *)ctx + 0x310, *(s32 *)((u8 *)ctx + 0x158), *(s32 *)((u8 *)ctx + 0x30C));
    }
    return 0;
}
