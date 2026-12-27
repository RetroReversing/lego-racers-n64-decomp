extern char D_800CB440[];
typedef struct { void* vt; char b[0x2C-4]; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; } S;
void* initPoolEntryBase(void*);
static __inline__ S* clearGroupFields(S* item) {
    item->unk30 = 0;
    item->unk2C = 0;
    item->unk34 = 0;
    item->unk38 = 0;
    return item;
}
/* Initialises a group item: sets its vtable, runs the base init on its header block and clears its group fields. */
S* initGroupItem(S* item) {
    item->vt = D_800CB440;
    initPoolEntryBase(&item->b);
    return clearGroupFields(item);
}
