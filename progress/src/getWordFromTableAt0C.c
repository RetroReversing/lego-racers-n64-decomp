typedef struct { char pad[0xC]; s32 *table; } WordTableOwner;
/* Returns the word at index in the table whose pointer is stored at owner+0xC. */
s32 getWordFromTableAt0C(WordTableOwner *owner, s32 index) {
    s32 *entry = owner->table;
    entry += index;
    return *entry;
}
