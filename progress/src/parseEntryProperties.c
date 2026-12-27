typedef struct TokenVtblSlot { s16 delta; s16 index; s32 (*fn)(); } TokenVtblSlot;
typedef struct TokenStream { u8 pad00[0x28]; TokenVtblSlot *vt; } TokenStream;
typedef struct EntryProps {
    u8 pad00[0x14];
    s32 flag14;
    u8 pad18[0x34 - 0x18];
    f32 scaleA;         /* 0x34 */
    f32 scaleB;         /* 0x38 */
    f32 pos[3];         /* 0x3C */
    s32 flags;          /* 0x48: bit 0 = pos set, bit 1 = mode A, bit 2 = mode B */
    s32 value;          /* 0x4C */
} EntryProps;

f32 readFloat(void *); s32 readInt(void *); void expectToken(void *, s32), resetRecordFieldsForwarder(void *); s32 func_800E61B8_code_800D4070(void *, void *, void *, s32); void parseResourceEntry(void *, void *, void *, s32);

/* Reads the property tokens of one entry until the end token (6), storing scales, position and value in the
 * entry, then resolves any unknown token through the resource parser. Ends by expecting token 0x13 when the entry has no flag at 0x14. */
void parseEntryProperties(EntryProps *props, TokenStream *stream, void *ctx) {
    if (props->flag14) resetRecordFieldsForwarder(props);
    expectToken(stream, 5);
    while (1) {
        s32 t = stream->vt[20].fn((u8 *)stream + stream->vt[20].delta);
        if (t == 6) break;
        switch (t) {
        case 0x37: props->scaleA = readFloat(stream); break;
        case 0x38: props->scaleB = readFloat(stream); break;
        case 0x39:
            props->pos[0] = readFloat(stream);
            props->pos[1] = readFloat(stream);
            props->pos[2] = readFloat(stream);
            props->flags |= 1;
            break;
        case 0x3A: props->flags |= 2; props->flags &= ~4; break;
        case 0x3B: props->value = readInt(stream); props->flags |= 4; props->flags &= ~2; break;
        default:
            if (!func_800E61B8_code_800D4070(props, stream, ctx, t)) parseResourceEntry(props, stream, ctx, t);
            break;
        }
    }
    if (!props->flag14) stream->vt[19].fn((u8 *)stream + stream->vt[19].delta, 0x13);
}
