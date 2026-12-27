typedef struct { u8 pad[0x1C]; u32 wordCount; u32 *words; } CommandList;

/* Returns the size in words of a command list, starting from a 16-word header. Each command's size depends on its top opcode bits. A 0x60000000 command ends the list early. */
u32 computeCommandListSize(CommandList *list) {
    u32 *p = list->words, *e = p + list->wordCount;
    u32 n = 0x10;
    while (p < e) {
        switch (*p & 0x70000000) {
        case 0: n++; p++; break;
        case 0x10000000: n += ((*p >> 16 & 0xFFF) >> 1) + (*p >> 16 & 1); p++; break;
        case 0x40000000: n += 0x23; p++; break;
        case 0x50000000: n += 2; p++; break;
        case 0x60000000: p = e; n++; break;
        default: p++; break;
        }
    }
    return n;
}
