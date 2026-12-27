u16 *getStringTableEntry(void *, u16);
typedef struct { u16 id; u8 pad[0x2E]; } StringRef;
typedef struct { u8 pad[0xC]; u8 table[0x1C]; StringRef *refs; } StringOwner;

/* Looks up the string table entry for the id of refs[index] in the owner's table. */
void lookupStringEntry(StringOwner *owner, s32 index) {
    StringRef *ref = owner->refs + index;
    getStringTableEntry(owner->table, ref->id);
}
