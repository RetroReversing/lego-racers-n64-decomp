typedef struct { u8 b[7]; } SndEntry;
typedef struct { u8 pad[0x18]; SndEntry *entries; } SndBank;
typedef struct { u8 pad[0x74]; SndBank *bank; } SndChannel;
void func_8000E550(SndChannel *, SndEntry *);

/* Reads an entry index from the stream at p (one byte, or two when the high bit of the first is set), starts that bank entry on channel c, and returns the stream position after the index. */
u8 *startBankEntry(SndChannel *c, u8 *p) {
    s32 index = *p++;

    if (index & 0x80) {
        index &= 0x7F;
        index <<= 8;
        index |= *p++;
    }
    func_8000E550(c, &c->bank->entries[index]);
    return p;
}
