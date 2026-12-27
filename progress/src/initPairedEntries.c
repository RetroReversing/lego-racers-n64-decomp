typedef struct { char p[0x38]; u8 x38; char p1[0x80-0x39]; s32 x80; s32 t[6]; } C;
typedef struct { char p[0x38]; s32 x38; } D;
typedef struct { char p[0x90]; s32 t[6]; } E;
typedef struct { char p[0x38]; u8 x38; char p1[0x84-0x39]; C *x84; C *x88; D *x8c; D *x90; } A;
typedef struct { char p[0x90]; E *x90; E *x94; s32 *x98; s32 *x9c; } B;
void initSubEntry(void *, void *); void initEntryDefaults(void *, void *);
void initPairedEntries(void *owner, A *entry, B *templ) {
    /* Initialises the entry and its two sub-entries, zeroes the sub-entries' flags, fills their unset tables from the template and sets the two defaults. */
    s32 i;
    initSubEntry(owner, entry);
    initSubEntry(owner, entry->x84);
    initSubEntry(owner, entry->x88);
    initEntryDefaults(owner, entry->x90);
    initEntryDefaults(owner, entry->x8c);
    entry->x84->x38 = entry->x38;
    entry->x84->x80 = 0;
    entry->x88->x38 = entry->x38;
    entry->x88->x80 = 0;
    for (i = 0; i < 6; i++) {
        if (!entry->x84->t[i]) entry->x84->t[i] = templ->x90->t[i];
        if (!entry->x88->t[i]) entry->x88->t[i] = templ->x94->t[i];
    }
    if (!entry->x90->x38) entry->x90->x38 = *templ->x9c;
    if (!entry->x8c->x38) entry->x8c->x38 = *templ->x98;
}
