typedef struct { u16 unk0; u16 kind; } SlotKey;
typedef struct { char pad[0xc]; SlotKey *key; } SlotEntry;

/* Returns TRUE when the entry's key kind is 2 or 3. */
s32 isSpecialKeyKind(SlotEntry *entry)
{
    s32 result = FALSE;
    SlotKey *key = entry->key;

    if (key->kind == 2) {
        goto match;
    }
    if (key->kind != 3) {
        goto done;
    }
match:
    result = TRUE;
done:
    return result;
}
