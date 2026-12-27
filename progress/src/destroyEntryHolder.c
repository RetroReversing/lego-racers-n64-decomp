typedef struct { u8 b[8]; } Entry;
typedef struct EntryHolder { u8 pad[8]; void *vtable; u8 p2[8]; Entry entries[100]; } EntryHolder;
extern u8 D_8003BDD0[];

void freeEntryArrays(EntryHolder *, s32);
void resetEntry(Entry *, s32);
void destroyEntryBase(EntryHolder *, s32);

/* Destroys an object that holds 100 entries: frees its arrays, resets each entry, then runs the base destructor. */
void destroyEntryHolder(EntryHolder *holder, s32 flags) {
    Entry *b, *e;

    holder->vtable = D_8003BDD0;
    freeEntryArrays(holder, flags);
    b = holder->entries;
    if (b != 0) {
        e = b + 100;
        if (b != e) {
            Entry *base = b;
            do { e--; resetEntry(e, 2); } while (base != e);
        }
    }
    destroyEntryBase(holder, flags);
}
