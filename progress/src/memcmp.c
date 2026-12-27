/* Compares the first n bytes of two buffers: returns 0 if equal, otherwise 1 or -1 by the first differing byte. */ int memcmp(const void* s1, const void* s2, unsigned n) {
    const u8* bytes1 = (const u8*)s1;
    const u8* bytes2 = (const u8*)s2;
    u32 index;

    for (index = 0; index < n; index++) {
        if (bytes1[index] == bytes2[index]) {
            continue;
        }

        if (bytes2[index] < bytes1[index])
            return 1;
        return -1;
    }

    return 0;
}
