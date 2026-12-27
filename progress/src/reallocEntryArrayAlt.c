typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VtEntry;
typedef struct { VtEntry e[5]; } VTable;
typedef struct { u8 b[16]; } Entry;
typedef struct { u16 count; u8 pad[6]; VTable *vt; Entry *entries; } EntryOwner;
void pushMemRegion(s32);
void *allocMemBlock(u32);
void popMemRegion(void);
void fatalError(const char *, s32, s32, s32);
void *memset(void *, int, unsigned);
extern char D_8003FBD0[];
extern s32 vertexMemRegion;
/* Replaces the entry array with room for count zeroed 16-byte entries, releasing the old array first if there is one. */
void reallocEntryArrayAlt(EntryOwner *o, s32 count) {
    if (o->count != 0) o->vt->e[4].f((char *)o + o->vt->e[4].d);
    o->count = count;
    pushMemRegion(vertexMemRegion);
    o->entries = allocMemBlock(o->count * sizeof(Entry));
    popMemRegion();
    if (o->entries == 0) fatalError(D_8003FBD0, 0, 0, 0);
    memset(o->entries, 0, o->count * sizeof(Entry));
}
