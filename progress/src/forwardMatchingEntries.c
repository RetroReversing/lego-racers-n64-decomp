typedef struct { s16 dataOffset, aux; s32 (*fn)(); } VtblEntry;
typedef struct { VtblEntry *vtbl; s32 a; s32 id; } Entry;
typedef struct { u32 count; Entry **entries; } EntryList;
typedef struct { char p[0x24]; VtblEntry *vtbl; } Owner;
typedef struct { char p[0x44]; Owner *owner; } Group;
typedef struct { char p[0x18]; Group group; } Host;
extern void forwardIfActive(Entry *, Host *);

static __inline__ Entry *entryAt(EntryList *list, u32 i) { return list->entries[i]; }
static __inline__ Group *hostGroup(Host *h) { return &h->group; }
static __inline__ s32 entryIsActive(Entry *e) { return e->vtbl[9].fn((char *)e + e->vtbl[9].dataOffset); }
static __inline__ s32 entryId(Entry *e) { return e->id; }
static __inline__ s32 entryIsMatch(EntryList *list, u32 i, s32 k) {
    s32 r = 0;
    if (entryId(entryAt(list, i)) != -1 && entryIsActive(entryAt(list, i))) {
        r = entryId(entryAt(list, i)) == k;
    }
    return r;
}

/* For each entry in the list: forwards the entry to the host if it is active and has id k,
   then sends it the k-keyed update through its vtable slot 11, using a scratch buffer
   that the group's slot 2 fills first. */
void forwardMatchingEntries(EntryList *list, s32 k, Host *h) {
    s32 scratch[4];
    u32 i = 0;
    while (1) {
        Owner *owner;
        s32 *out;
        Entry *e;
        if (i >= list->count) {
            break;
        }
        if (entryIsMatch(list, i, k)) {
            forwardIfActive(list->entries[i], h);
        }
        out = scratch;
        owner = hostGroup(h)->owner;
        owner->vtbl[2].fn((char *)owner + owner->vtbl[2].dataOffset, out);
        e = list->entries[i];
        e->vtbl[11].fn((char *)e + e->vtbl[11].dataOffset, k, out);
        i++;
    }
}
