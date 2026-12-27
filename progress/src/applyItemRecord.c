typedef struct { s16 d; s16 i; void (*f)(); } VE;
typedef struct { char p[0x38]; u8 x38; char p1[0x44-0x39]; s32 x44; char p2[0x74-0x48]; s32 x74; } ItemRecord;
typedef struct { char p[0x18]; u32 flags; char p1[0x54-0x1C]; VE *vt; } Item;
void applyRecordToActor(Item *, ItemRecord *, s32); s32 applySubObjectRecord(Item *, ItemRecord *); void attachToParent(Item *, s32); void updateMenuItemState(Item *);
/* Applies a record to an item and its sub-object, attaching it to a parent when the record asks for one. Returns 0 if the sub-object record fails. */
s32 applyItemRecord(Item *item, ItemRecord *rec, s32 arg) {
    item->vt[3].f((char *)item + item->vt[3].d);
    applyRecordToActor(item, rec, arg);
    if (!applySubObjectRecord(item, rec)) return 0;
    if (rec->x74 && rec->x44 && ((item->flags >> 29) & 1)) attachToParent(item, rec->x44);
    if (rec->x38) item->vt[18].f((char *)item + item->vt[18].d, 0);
    updateMenuItemState(item);
    return 1;
}
