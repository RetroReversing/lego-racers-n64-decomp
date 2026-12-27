typedef struct EntryLink {
    s32 pad[9];
    struct EntryLink *backLink; /* 0x24 */
    s32 pad2;
    struct EntryLink *link;     /* 0x2C */
    s32 unk30;
    s32 unk34;
    s32 unk38;
} EntryLink;

/* Clears an entry's link and the back-link on the entry it pointed to, along with three state words. */
void resetEntryLinkFields(EntryLink *entry) {
    EntryLink *linked;

    linked = entry->link;
    entry->unk30 = 0;
    if (linked != NULL) {
        linked->backLink = NULL;
        entry->link = NULL;
    }
    entry->unk34 = 0;
    entry->unk38 = 0;
}
