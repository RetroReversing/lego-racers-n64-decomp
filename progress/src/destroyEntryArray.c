typedef struct { s16 thisDelta; s16 index; void (*fn)(void *, ...); } VtblSlot;
typedef struct { VtblSlot slots[2]; } Vtbl;
typedef struct { u8 pad[0x2A0]; Vtbl *vt; } Entry;
typedef struct { Entry *arr; u32 n; } EntryArray;
void releaseEntryHandle(Entry *);
void freeMemBlock(void *);
/* Destroys the entries of a counted array in reverse order, frees its block and clears the list. The element count sits just before the data. */
void destroyEntryArray(EntryArray *list) {
    u32 i;
    Entry *cur;
    if (list->arr != 0) {
        for (i = 0; i < list->n; i++) releaseEntryHandle(&list->arr[i]);
        if (list->arr != 0) {
            cur = list->arr + ((s32 *)list->arr)[-2];
            while (list->arr != cur) {
                cur--;
                cur->vt->slots[1].fn((char *)cur + cur->vt->slots[1].thisDelta, 2);
            }
            freeMemBlock((u8 *)list->arr - 8);
        }
        list->arr = 0;
    }
    list->n = 0;
}
