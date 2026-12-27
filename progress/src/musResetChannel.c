typedef struct {
    u8 pad00[4];
    s32 unk04;          /* 0x04: cleared first */
    u8 pad08[0x10 - 0x08];
    s32 unk10;          /* 0x10: -1 */
    u8 pad14[0x28 - 0x14];
    f32 unk28;          /* 0x28: 99.9 */
    u8 pad2C[0x58 - 0x2C];
    f32 unk58;          /* 0x58: 1.0 */
    f32 unk5C;          /* 0x5C: 1/255 */
    f32 unk60;          /* 0x60: 1/15 */
    u8 pad64[0x6C - 0x64];
    f32 unk6C;          /* 0x6C: 1/32 */
    u8 pad70[0x7C - 0x70];
    s32 bank;           /* 0x7C: sound bank this channel plays from */
    u8 pad80[0x98 - 0x80];
    u16 unk98;
    u16 unk9A;
    u16 unk9C;
    u16 unk9E;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[2];
    u16 unkA8;
    u8 padAA[0xB0 - 0xAA];
    u16 unkB0;
    u8 padB2[0xBC - 0xB2];
    u8 unkBC;
    u8 unkBD;
    u8 unkBE;
    u8 unkBF;
    u8 padC0;
    u8 unkC1;
    u8 unkC2;
    u8 padC3[0xC6 - 0xC3];
    u8 unkC6;
    u8 unkC7;
    u8 unkC8;
    u8 flags;           /* 0xC9: kept across the reset */
    u8 padCA[0xCC - 0xCA];
    u8 unkCC;
    u8 padCD[0xD3 - 0xCD];
    u8 unkD3;
    u8 padD4[0x13C - 0xD4];
} MusChannel;

extern s32 tempoUnit; extern s32 gActiveSoundBank, musCurrentBank;

/* Resets a music channel to its default state, keeping its flags, and points it at the active sound bank (or the current bank when none is active). */
void musResetChannel(MusChannel *ch) {
    u32 i;
    u8 *p = (u8 *)ch;
    s32 bank, rate, unit;
    u8 savedFlags = ch->flags;

    ch->unk04 = 0;
    for (i = 0; i < sizeof(MusChannel); i++) *p++ = 0;
    ch->unkCC = 0xFF;
    ch->unkBE = 0xFF;
    rate = 0x6000 / tempoUnit;
    ch->unkD3 = 0x7F;
    ch->unkBC = 0x7F;
    unit = 1;
    ch->unkBF = unit;
    ch->unkBD = 0x40;
    ch->unkC6 = unit;
    ch->unkC1 = 0x7F;
    ch->unkC7 = 0xFF;
    ch->unkC2 = 0x7F;
    ch->unkC8 = 15;
    ch->unk9A = unit;
    ch->unkA2 = unit;
    ch->unkA4 = unit;
    bank = gActiveSoundBank;
    ch->unkA0 = 0xFFFF;
    ch->unk10 = -1;
    ch->unk28 = 99.9f;
    ch->unk9E = 0x80;
    ch->unkB0 = 0x80;
    ch->unkA8 = rate;
    ch->unk6C = 0.03125f;
    ch->unk58 = 1.0f;
    ch->unk5C = 0.003921569f;
    ch->unk60 = 0.06666667f;
    ch->unk9C = rate;
    ch->unk98 = 0x80;
    if (!bank) bank = musCurrentBank;
    ch->bank = bank;
    ch->flags = savedFlags;
}
