#define FIELD(t, p, off) (*(t *)((s8 *)(p) + (off)))
#define PANEL(s) FIELD(char *, s, 0xcc)
typedef struct { char c[0x5c]; } ListItem;
typedef struct { char pad[0x40]; char *children[3]; } Panel;
typedef struct { char pad[0x368]; s32 sources[5]; s32 sourceIdx[5]; s32 pad2[3]; u32 count; char pad3[0xe68]; ListItem items[5]; } EntryList;
void refreshSceneGroup(void *), spawnTemplateItem(void *, ListItem *, u16, u16);

/* Rebuilds the list from the panel at +0xcc: up to three children get a label chosen by their type, then if flag 0x2c is set the object at 0x38 is added three times as entries 2 to 4. */
void rebuildEntryList(EntryList *s) {
    u32 i, n;
    char *x;
    refreshSceneGroup(s);
    s->count = FIELD(s32, PANEL(s), 0x34);
    if (s->count >= 4) s->count = 3;
    n = 0;
    i = 0;
    while (1) {
        if (i >= 3) break;
        x = ((Panel *)PANEL(s))->children[i];
        if (x) {
            switch (FIELD(s32, x, 0x50)) {
            default: spawnTemplateItem(s, &s->items[n], 0x11f, 0x11f); break;
            case 4: spawnTemplateItem(s, &s->items[n], 0x120, 0x120); break;
            case 6: spawnTemplateItem(s, &s->items[n], 0x121, 0x121); break;
            }
            s->sources[n] = (s32)x;
            s->sourceIdx[n] = i;
            n++;
        }
        i++;
    }
    if (FIELD(s32, PANEL(s), 0x2c)) {
        x = FIELD(char *, PANEL(s), 0x38);
        for (i = 2; i < 5; i++) {
            spawnTemplateItem(s, &s->items[s->count], 0x122, 0x122);
            s->sources[s->count] = (s32)x;
            s->sourceIdx[s->count] = i;
            s->count++;
        }
    }
}
