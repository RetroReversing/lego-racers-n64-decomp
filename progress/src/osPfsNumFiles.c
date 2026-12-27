typedef struct { s32 status; void *queue; s32 channel; u8 pad0c[0x50 - 0x0c]; s32 dirSize; u8 pad54[0x5c - 0x54]; s32 dirOffset; u8 pad60[0x65 - 0x60]; u8 bankFlag; } OSPfs;

s32 __osPfsGetStatus(void *, s32);
s32 __osPfsSelectBank(void *, s32);
s32 __osCheckId(void *);
s32 __osContRamRead(void *, s32, s32, s32 *);

/* Counts the files in use on a controller pak by reading each directory entry. Reports the directory
   size as the maximum number of files and the used count, then returns the pak status. */
s32 osPfsNumFiles(OSPfs *pfs, s32 *maxFiles, s32 *usedFiles) {
    union {
        unsigned char bytes[40];
        struct { s32 value; } word;
        struct { unsigned char pad[4]; u16 value; } halfword;
    } frame;
    s32 fileIndex;
    s32 usedCount;
    s32 ret;

    usedCount = 0;
    if (!(pfs->status & 1)) {
        return 5;
    }
    ret = __osCheckId(pfs);
    if ((ret == 0) && ((pfs->bankFlag == 0) || (ret = __osPfsSelectBank(pfs, 0), (ret == 0)))) {
        fileIndex = 0;
        if (pfs->dirSize > 0) {
loop_6:
            ret = __osContRamRead(pfs->queue, pfs->channel, (pfs->dirOffset + fileIndex) & 0xFFFF, &frame.word.value);
            if (ret == 0) {
                if (frame.halfword.value != 0) {
                    usedCount += frame.word.value != 0;
                }
                fileIndex += 1;
                if (fileIndex >= pfs->dirSize) {
                    goto block_10;
                }
                goto loop_6;
            }
        } else {
block_10:
            *usedFiles = usedCount;
            *maxFiles = pfs->dirSize;
            ret = __osPfsGetStatus(pfs->queue, pfs->channel);
        }
    }
    return ret;
}
