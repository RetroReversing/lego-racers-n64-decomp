typedef struct { u8 p[0x84]; u32 n; s32 a[4]; } S;
void removeListEntry(S *, s32);
/* Adds value to the list unless it is already there; when the list holds three entries, the oldest is removed first. */ void addRecentValue(S *list, s32 value) {
    u32 i;
    for (i = 0; i < list->n; i++) if (list->a[i] == value) return;
    if (list->n >= 3) removeListEntry(list, list->a[0]);
    list->a[list->n++] = value;
}
