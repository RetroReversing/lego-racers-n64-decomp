/* Follows the link at +0x58 from the given menu entry until it reaches the last entry in the chain, and returns that entry. */
void *getMenuChainTail(void *menu) {
    void *cur;

    cur = menu;
    if (*(s32 *)((u8 *)cur + 0x58) != 0) {
        do {
            cur = *(void **)((u8 *)cur + 0x58);
        } while (*(s32 *)((u8 *)cur + 0x58) != 0);
    }
    return cur;
}
