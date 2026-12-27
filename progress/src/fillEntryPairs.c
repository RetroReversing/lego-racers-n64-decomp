typedef struct { u8 b[4]; } Color4;
typedef struct { char pad[0xC8]; Color4 first, second; } Entry;
typedef struct { char pad[0x60]; s32 count; char pad2[0x18]; Entry *entries; } EntrySet;
/* Copies the first and second 4-byte values into every entry of the set. */
void fillEntryPairs(EntrySet *set, Color4 *first, Color4 *second) { s32 i; Entry *entry = set->entries; for (i = 0; i < set->count; i++, entry++) { entry->first = *first; entry->second = *second; } }
