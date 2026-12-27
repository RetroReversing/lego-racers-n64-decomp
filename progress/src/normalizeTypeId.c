/* Maps a raw type id to the id the game uses for it. Ids tagged 0x2 pass through unchanged. A few known variants fold to 0x3000000B or 0x3000000A, and any other id becomes the default 0x30000001. The obj argument is unused. */
u32 normalizeTypeId(void *obj, u32 id) {
    if ((id & 0xf0000000) == 0x20000000) {
        return id;
    }
    switch (id) {
    case 0x30000009:
    case 0x3000000B:
    case 0x100000CB:
    case 0x40000001:
        return 0x3000000B;
    case 0x100000CD:
    case 0x30000007:
    case 0x3000000A:
    case 0x40000000:
        return 0x3000000A;
    }
    return 0x30000001;
}
