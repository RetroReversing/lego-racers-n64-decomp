extern u8 *findListTail(void *);

/* Finds the head of the menu sibling list that item belongs to. For a lone item, returns it only when its open flag (bit 28) is set. */
u8 *findMenuChildHead(void *item) {
    u8 *node = findListTail(item);
    if (*(u8 **)(node + 0x14) == 0) {
        if ((*(u32 *)(node + 0x18) >> 28) & 1) {
            return node;
        }
        return 0;
    }
    do {
        node = *(u8 **)(node + 0x14);
    } while (*(u8 **)(node + 0x14) != 0);
    return node;
}
