typedef struct { s16 d; s16 i; s32 (*f)(void *, ...); } VE;
typedef struct { VE e[90]; } VT;
typedef struct { u8 p[0x54]; VT *vt; s32 *items; s32 soundId; s32 capacity; s32 viewStart; s32 count; s32 cursor; s32 locked; } ListState;

void shiftViewSlots(void *);
void playMenuSound(s32, s32);
s32 wrapPartIndex(void *, s32);

/* Moves the list cursor down one row, wrapping at the end. Scrolls the view when the window has to
   follow, plays the menu sound for the new row, and returns the cursor. Does nothing while locked or empty. */
s32 advanceListCursor(ListState *list) {
    if (list->count == 0) return 0;
    if (list->locked == 0) {
        if (list->cursor < list->count - 1 || !(list->count < list->capacity - 1)) {
            shiftViewSlots(list);
            list->vt->e[21].f((char *)list + list->vt->e[21].d, wrapPartIndex(list, list->cursor + 1));
            if (!(list->count < list->capacity - 1) || list->count - list->cursor > list->capacity - list->viewStart - 1)
                list->vt->e[25].f((char *)list + list->vt->e[25].d, list->capacity - 1);
            playMenuSound(list->soundId, list->items[0]);
        } else {
            playMenuSound(list->soundId, list->items[2]);
        }
    }
    return list->cursor;
}
