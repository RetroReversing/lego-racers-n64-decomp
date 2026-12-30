typedef struct { s16 offset; s16 index; s32 (*fn)(void *, f32, f32, s32); } VtblEntry;
typedef struct { char p[0xcc]; VtblEntry *vt; char q[0x61c-0xd0]; f32 timer; char r[0x6ac-0x620]; s32 flags; } EntryBody;
typedef struct { char p[0x3fc]; EntryBody body; } EntryObject;
typedef struct { s32 a[5]; EntryObject *entry; } EntryRef;
extern void playCarIdleSoundIfReady(EntryObject *, s32);

/* While the entry's timer is running and it is not flagged 2, steps its slot-10 hook and then calls playCarIdleSoundIfReady on it. */
void tickEntryAndMaybeDestroy(void *owner, EntryRef *ref) {
    EntryObject *entry = ref->entry;
    EntryBody *body = &entry->body;
    s32 active = 0;
    if (!(body->flags & 2) && body->timer != 0.0f) active = 1;
    if (active) {
        body->vt[10].fn((char *)body + body->vt[10].offset, 1.0f, 0.01f, 0);
        playCarIdleSoundIfReady(entry, 0);
    }
}
