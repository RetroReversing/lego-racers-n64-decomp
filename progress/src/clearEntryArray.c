typedef struct { s16 d; s16 i; void (*f)(void *, ...); } VtEntry;
typedef struct { VtEntry e[2]; } VTable;
typedef struct { u8 pad[0x348]; VTable *vt; } Entry;
typedef struct { Entry *arr; u32 n; } EntryList;
void releaseEntry(Entry *);
void freeMemBlock(void *);
/* Releases each entry, runs the destructors in reverse order from the count stored before the block, frees the block and clears the list. */
void clearEntryArray(EntryList *list) {
    u32 i;
    Entry *e;
    if (list->arr != 0) {
        for (i = 0; i < list->n; i++) releaseEntry(&list->arr[i]);
        if (list->arr != 0) {
            e = list->arr + ((s32 *)list->arr)[-2];
            while (list->arr != e) {
                e--;
                e->vt->e[1].f((char *)e + e->vt->e[1].d, 2);
            }
            freeMemBlock((u8 *)list->arr - 8);
        }
        list->arr = 0;
    }
    list->n = 0;
}
