typedef struct { s16 offset; s16 index; s32 (*fn)(); } ChildVtEntry;
typedef struct { char pad[0x24]; ChildVtEntry *vt; } ChildObj;
typedef struct { char pad[0x30]; u32 childCount; ChildObj **children; void *nameTable; s32 unk3C; ChildObj *layoutChild; ChildObj *selected; char name[1]; } ChildListOwner;
typedef struct { char pad[0xC4]; s32 values[4]; } NameTableRecord;
extern NameTableRecord *findNameTableEntry(void *, char *);
extern void callChildrenMethod(ChildListOwner *);

/* Updates all children, then if a child is selected and is in the list, sends its name-table values to the layout child and runs the selected child's slot 3. */
void refreshSelectedChild(ChildListOwner *owner) {
    u32 i;
    s32 values[4];
    callChildrenMethod(owner);
    if (owner->selected) {
        i = 0;
        while (1) {
            ChildObj *child;
            if (i >= owner->childCount) break;
            child = *(ChildObj **)(i * 4 + (u32)owner->children);
            if (owner->selected == child) {
                ChildObj *layout;
                ChildObj *sel;
                NameTableRecord *rec = findNameTableEntry(owner->nameTable, owner->name);
                s32 *f;
                layout = owner->layoutChild;
                if (owner) {
                    f = rec->values;
                    { ChildVtEntry *v = &layout->vt[12]; v->fn((char *)layout + v->offset, f, values); }
                } else {
                    f = rec->values;
                    { ChildVtEntry *v = &layout->vt[12]; v->fn((char *)layout + v->offset, f, values); }
                }
                sel = owner->selected;
                sel->vt[3].fn((char *)sel + sel->vt[3].offset, values);
            }
            i++;
        }
    }
}
