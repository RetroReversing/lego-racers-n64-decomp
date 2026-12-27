typedef unsigned char u8;
typedef signed int s32;
typedef struct { s32 a, b; } NameBuf;
void buildEntryNames(s32, s32, NameBuf *, NameBuf *);
void *findListEntryByName(s32, NameBuf *);
/* Builds the entry name for index from the name table at obj+0x34, then returns the matching entry from the list at obj+0x18. */
s32 findIndexedPartEntry(u8 *obj, s32 index) {
    NameBuf prefix, name;
    buildEntryNames(*(s32 *)(obj + 0x34), index, &prefix, &name);
    return (s32)findListEntryByName(*(s32 *)(obj + 0x18), &name);
}
