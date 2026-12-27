typedef struct DrawEntry { char x[0x74C]; } DrawEntry;
/* The renderer keeps the entry it is drawing at offset 0x50. */
typedef struct Renderer { char pad00[0x50]; DrawEntry *cursor; } Renderer;
typedef struct DrawList {
    char pad00[0x8C];
    s32 entryBase;          /* 0x8C: address of the entry array, entries are 0x74C bytes */
    Renderer *renderer;     /* 0x90 */
    DrawEntry *firstEntry;  /* 0x94 */
    char pad98[4];
    s32 count;              /* 0x9C */
} DrawList;

void drawObjectIfVisible(void *);

static __inline__ DrawEntry *entryAt(DrawList *list, u32 i) {
    return (DrawEntry *)(i * 0x74C + list->entryBase);
}

/* Points the renderer's cursor at an entry and draws it. */
static __inline__ void drawEntry(DrawList *list, DrawEntry *entry) {
    list->renderer->cursor = entry;
    drawObjectIfVisible(list->renderer);
}

/* Draws every entry in the list through the renderer, starting at the first entry.
 * Leaves the renderer's cursor on the last entry. */
void drawEntryList(DrawList *list) {
    u32 i;
    if (list->count == 0) return;
    list->renderer->cursor = list->firstEntry;
    drawObjectIfVisible(list->renderer);
    i = 0;
    while (1) {
        if (i >= (u32)list->count) break;
        drawEntry(list, entryAt(list, i));
        i++;
    }
    list->renderer->cursor = entryAt(list, list->count) - 1;
}
