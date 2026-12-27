typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VEntry;
typedef struct { VEntry e[90]; } VTable;
#define VC(o,k) ((o)->vt->e[k].f)((char *)(o) + (o)->vt->e[k].d

typedef struct { s32 stepSound; s32 pad4; s32 edgeSound; } SoundPair;
typedef struct { char p[0x2c]; s32 v; char q[0xa0]; } MenuItem;
typedef struct {
    char base[0x54];
    VTable *vt;
    SoundPair *sounds;
    s32 soundId;
    s32 slotCount;
    s32 windowSize;
    s32 itemCount;
    s32 index;
    s32 locked;
    char pad74[8];
    MenuItem *items;
    char pad80[0x44];
    char *view;
    char pad_c8[4];
    s32 viewsBuilt;
} MenuList;

void shiftViewSlots(void *);
void playMenuSound(s32, s32);
void markMatchingSlot(void *, s32);
void *memset(void *, int, unsigned);
s32 wrapPartIndex(void *, s32);

/* Moves the selection down one item, wrapping at the end, and plays the matching menu sound.
 * When the item views have not been built yet, clears the view and fills it from the items. */
s32 stepMenuSelection(MenuList *list) {
    s32 i;

    if (list->itemCount == 0) return 0;
    if (list->locked == 0) {
        if (list->index < list->itemCount - 1 || !(list->itemCount < list->slotCount - 1)) {
            shiftViewSlots(list);
            VC(list, 21), wrapPartIndex(list, list->index + 1));
            if (!(list->itemCount < list->slotCount - 1) ||
                list->itemCount - list->index > list->slotCount - list->windowSize - 1)
                VC(list, 25), list->slotCount - 1);
            playMenuSound(list->soundId, list->sounds->stepSound);
        } else {
            playMenuSound(list->soundId, list->sounds->edgeSound);
        }
        if (list->viewsBuilt == 0) {
            memset(list->view + 0x30, 0, 0x1c);
            for (i = 0; i < list->slotCount; i++) markMatchingSlot(list->view, list->items[i].v);
        }
    }
    return list->index;
}
