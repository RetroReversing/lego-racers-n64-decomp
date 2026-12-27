f32 readFloat(void *);
s8 readInt(void *);

typedef struct EntryExtra {
    u8 pad00[0x14];
    f32 unk14;
    f32 unk18;
    u8 pad1C[8];
    f32 unk24;
    f32 unk28;
    u8 pad2C[8];
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    s32 flags44;
    u8 pad48[0xC];
    s8 color[3];        /* 0x54: set by token 0x66 */
} EntryExtra;
typedef struct ExtraVtblSlot { s16 delta; s16 index; void (*fn)(void *, s32); } ExtraVtblSlot;
typedef struct ExtraStream { u8 pad00[0x28]; ExtraVtblSlot *vt; } ExtraStream;

/* Applies one extra property token to an entry: float values and flag toggles for tokens 0x43-0x4C and the colour
 * for token 0x66. Any other token is passed to the stream's vtable slot 19 to skip it. */
void parseEntryExtraProperty(EntryExtra *entry, ExtraStream *stream, s32 token) {
    switch (token) {
    case 0x43: entry->unk14 = readFloat(stream); entry->flags44 |= 4; entry->flags44 &= ~1; break;
    case 0x44: entry->unk18 = readFloat(stream); entry->flags44 |= 8; entry->flags44 &= ~2; break;
    case 0x45: entry->flags44 |= 1; entry->flags44 &= ~4; break;
    case 0x46: entry->flags44 |= 2; entry->flags44 &= ~8; break;
    case 0x47: entry->unk24 = readFloat(stream); entry->flags44 |= 0x10; break;
    case 0x48: entry->unk28 = readFloat(stream); entry->flags44 |= 0x20; break;
    case 0x49: entry->unk34 = readFloat(stream); break;
    case 0x4a: entry->unk38 = readFloat(stream); break;
    case 0x4b: entry->unk3C = readFloat(stream); break;
    case 0x4c: entry->unk40 = readFloat(stream); break;
    case 0x66:
        entry->color[0] = readInt(stream);
        entry->color[1] = readInt(stream);
        entry->color[2] = readInt(stream);
        entry->flags44 |= 0x100;
        break;
    default: stream->vt[19].fn((u8 *)stream + stream->vt[19].delta, 0); break;
    }
}
