/* Maps an entry id to one of the two canonical kinds 0x3000000B or 0x3000000A. Unknown ids map to the default kind 0x30000001. */
u32 resolveEntryKind(void *self, u32 id) {
    switch (id) {
    case 0x30000009: case 0x3000000B: case 0x100000CB: case 0x40000001: return 0x3000000B;
    case 0x100000CD: case 0x30000007: case 0x3000000A: case 0x40000000: return 0x3000000A;
    }
    return 0x30000001;
}
