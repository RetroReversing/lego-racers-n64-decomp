extern void func_800EB0D0(void *);
/* Starts tracking: releases any active entry, then copies two source values into it and marks it active. */ void beginTrackedEntry(u8 *entry, u8 *source) {
    if (*(s32 *)(entry + 0xC) != 0) {
        func_800EB0D0(entry);
    }
    *(s32 *)(entry + 0x10) = *(s32 *)(source + 0x38);
    *(s32 *)(entry + 0x14) = *(s32 *)(source + 0x40);
    *(s32 *)(entry + 8) = 8;
    *(s32 *)(entry + 0xC) = 1;
}
