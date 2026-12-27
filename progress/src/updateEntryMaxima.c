typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { char p[0x3C]; VE *vt; } Obj;
typedef struct { char p[0x50]; s32 n; } EntryList;
typedef struct { s32 a; s32 n; } NameList;
typedef struct { char p[0x20]; EntryList *entries; char p1[0x34-0x24]; NameList *names; char p2[0x40-0x38]; s32 maxEntry, maxName; } Group;
Obj *lookupNameTableValue(Group *, s32); Obj *loadEntryCount(Group *, s32);

/* Refreshes the group's two maxima: for every entry and every name, reads the object's value through its vtable, keeps the largest value seen, then resets the object. */
void updateEntryMaxima(Group *group) { s32 idx; Obj *obj; u16 *value; idx = 0; l1: if (idx < group->entries->n) { obj = lookupNameTableValue(group, idx); obj->vt[11].f((char *)obj + obj->vt[11].d, &value); if (group->maxEntry < *value) group->maxEntry = *value; obj->vt[12].f((char *)obj + obj->vt[12].d, 0, 0); idx++; goto l1; } idx = 0; l2: if (idx < group->names->n) { obj = loadEntryCount(group, idx); obj->vt[11].f((char *)obj + obj->vt[11].d, &value); if (group->maxName < *value) group->maxName = *value; obj->vt[12].f((char *)obj + obj->vt[12].d, 0, 0); idx++; goto l2; } }
