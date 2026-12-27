typedef struct { s16 offset, index; void (*fn)(); } ReaderVtEntry;
typedef struct { u8 pad00[0x28]; ReaderVtEntry *vt; } Reader;
typedef struct { u8 pad00[0x14]; s32 target; s32 unk18; f32 value1C; s32 flags; f32 value24; f32 value28; s16 hasLimit; s16 unk2E; } ParsedEntry;
typedef struct { u8 pad00[0x84]; u32 count; s32 *ids; } IdTable;
f32 readFloat(void *); s32 readInt(void *);
/* Reads one property of an entry by key: 0x30 the target id from the table, 0x31-0x34 the flags and values, 0x35 the limit flag. Returns 0 for an unknown key. */
s32 parseEntryProperty(ParsedEntry *o, Reader *r, IdTable *t, s32 k) {
    u32 i;
    switch (k) {
    case 0x30:
        i = readInt(r);
        if (i >= t->count) r->vt[19].fn((u8 *)r + r->vt[19].offset, 15);
        o->target = t->ids[i];
        o->unk2E = readInt(r);
        break;
    case 0x31: o->flags = readInt(r); break;
    case 0x32: o->value1C = readFloat(r); break;
    case 0x33: o->value24 = readFloat(r); break;
    case 0x34: o->value28 = readFloat(r); break;
    case 0x35: o->hasLimit = 1; break;
    default: return 0;
    }
    return 1;
}
