typedef struct { char c[8]; } Name8;
typedef struct { u8 p[0x14]; Name8 name; } ListItem;
typedef struct { s32 unk0, count; ListItem **items; } NameList;
typedef struct { Name8 name; s32 unk8; s32 v; } RemapEntry;
typedef struct {
    u8 pad[0x10];
    NameList list;
    s32 pendingEntryCount;
    RemapEntry *entries;
    s32 *map;
} RemapState;

s32 strncmp(char *, char *, s32);

static __inline__ void copyListName(NameList *l, s32 j, Name8 *out) {
    *out = l->items[j]->name;
}

/* For each entry, stores in map[entry.v] the index of the list item with the same 8-character name, or -1 if none matches. */
void buildNameRemap(RemapState *s) {
    Name8 t;
    s32 i, j, listCount = s->list.count;

    i = 0;
    while (1) {
        if (i >= s->pendingEntryCount) break;
        s->map[s->entries[i].v] = -1;
        j = 0;
        while (1) {
            if (j >= listCount) break;
            copyListName(&s->list, j, &t);
            if (strncmp(t.c, s->entries[i].name.c, 8) == 0) {
                s->map[s->entries[i].v] = j;
                j = listCount;
            }
            j++;
        }
        i++;
    }
}
