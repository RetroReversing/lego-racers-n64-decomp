typedef struct { u8 b[6]; } D6;
typedef struct { u8 pad[0x1C]; D6 *d; } Bank;
typedef struct { u8 pad[0x74]; Bank *bank; u8 p2[0xC]; D6 *cur; } Ch;
/* Sequence command that selects a drum from the channel's drum bank. The index is one byte, or two bytes with the high bit set; returns the advanced read position. */ u8 *seqSetDrum(Ch *channel, u8 *seq) {
    s32 drumIndex = *seq++;
    if (drumIndex >= 0x80) { drumIndex &= 0x7F; drumIndex <<= 8; drumIndex |= *seq++; }
    channel->cur = &channel->bank->d[drumIndex];
    return seq;
}
