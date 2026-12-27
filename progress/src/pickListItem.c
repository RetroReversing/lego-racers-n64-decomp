typedef struct { s32 a[4]; } R; typedef struct { u8 p[0xAC]; s32 n; s32 id[8]; R r[4]; } T;
typedef struct { u8 p[0x21C]; T *t; } O;
s32 pointInPartRect(void *, void *, s32, s32); void handleListSelect(void *, s32);
/* Selects the first list item whose rect contains (px, py) and returns the list, or 0 if no item is hit. */
void *pickListItem(O *list, s32 unused, s32 px, s32 py) {
 s32 i;
 T *items; i = 0; items = list->t; while (i < items->n) { if (pointInPartRect(list, &items->r[i], px, py)) { handleListSelect(list, list->t->id[i] | 0x50000000); return list; } i++; items = list->t; }
 return 0;
}
