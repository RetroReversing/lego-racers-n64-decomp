extern void func_800EEF28(void *);
/* Rebinds an entry to new values: if it is in use (slot 2 nonzero) it is reset first, then the four words are stored. */ void rebindEntry(s32 *entry, s32 kind, s32 data, s32 extra, s32 link) {
    if (entry[2] != 0) {
        func_800EEF28(entry);
    }
    entry[0] = link;
    entry[2] = kind;
    entry[3] = data;
    entry[4] = extra;
}
