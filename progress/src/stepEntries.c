typedef struct { s16 thisAdj; s16 unk2; s32 (*fn)(void*, ...); } VtblSlot;
typedef struct { VtblSlot slot[60]; } VtblTable;
#define VCALL(o,vt,k) (o)->vt->slot[k].fn((char *)(o) + (o)->vt->slot[k].thisAdj
#define FIELD(o,off,t) (*(t*)((char*)(o)+(off)))

typedef struct { char bytes[0xF4]; } Entry;
typedef struct { char p[0x12c]; VtblTable *vtbl; } EntryHost;
typedef struct { char p[0x10]; EntryHost *host; char q[0x18]; Entry *entries; s32 z; u32 count; } EntryList;

/* Calls host slot 35 on the entry after the last one, once per entry; calls it again on the next entry when the flag at 0x150 is set. */
void stepEntries(EntryList *list) {
    u32 i;
    i = 0;
    while (1) {
        if (i >= list->count) break;
        VCALL(list->host, vtbl, 35), &list->entries[list->count]);
        if (FIELD(&list->entries[list->count], 0x150, s32) & 1) {
            VCALL(list->host, vtbl, 35), &list->entries[list->count + 1]);
        }
        i++;
    }
}
