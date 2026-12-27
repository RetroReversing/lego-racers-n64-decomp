typedef struct { u8 b[4]; } Bytes4;
typedef struct { u8 pad[0xC8]; Bytes4 a; Bytes4 b; } ElemD0;
/* Copies two 4-byte values into the current entry of the owner's entry table (owner offset 0x7C, index at 0x64). */ void setCurrentEntryPair(u8 *owner, Bytes4 *first, Bytes4 *second) {
    ElemD0 *e = &(*(ElemD0 **)(owner + 0x7C))[*(s32 *)(owner + 0x64)];
    e->a = *first;
    e->b = *second;
}
