/* Clears one 0x38-byte NamedEntry in an entry array; parseNamedEntryArray runs this on every entry. */
extern void clearNamedEntry(NamedEntry *entry);

NamedEntry *resetNamedEntry(NamedEntry *entry) {
    clearNamedEntry(entry);
    return entry;
}
