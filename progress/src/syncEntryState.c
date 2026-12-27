typedef struct { u8 data[0x22d]; } EntryBlock __attribute__((aligned(4)));
typedef struct { void *link; s32 unused; s32 bindId; s32 bindArg; s32 bindFlags; EntryBlock block; } Entry;
extern void markLinkedDirty(Entry *);
extern void rebindEntry(Entry *, s32, s32, s32, s32);
static __inline__ void rebind(Entry *o, s32 a, s32 b, s32 c, s32 d) { rebindEntry(o, a, b, c, d); }
/* Syncs an entry from a source entry: rebinds it when unbound, copies the source's state block, and marks the linked owner dirty. */
void syncEntryState(Entry *dst, Entry *src) { if (dst->bindId == 0) rebind(dst, src->bindId, src->bindArg, 0, 0); __builtin_memcpy(&dst->block, &src->block, 0x22d); markLinkedDirty(dst); }
