typedef struct { s32 id, x4, x8, flags; s32 v[3]; } E;
typedef struct { s32 unk[2]; s32 n; E *e; } O;
extern void setEntryPlacement(E *, s32, s32, s32, s32);

/* Appends a placement entry to the list and returns its index. */
s32 addPlacementEntry(O *list, s32 id, s32 x, s32 y, s32 flags, s32 x4, s32 x8, s32 z) {
    list->e[list->n].id = id;
    list->e[list->n].x4 = x4;
    list->e[list->n].x8 = x8;
    setEntryPlacement(&list->e[list->n], x, y, z, flags);
    {
        s32 index = list->n;
        list->n = index + 1;
        return index;
    }
}
