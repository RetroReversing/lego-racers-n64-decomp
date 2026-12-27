#define FIELD(t,p,o) (*(t *)((s8 *)(p) + (o)))
#define WORD(p,o) FIELD(s32,p,o)
#define CALL_VTABLE_AT(o,off,k) FIELD(VTable*,o,off)->slots[k].fn((char*)(o) + FIELD(VTable*,o,off)->slots[k].delta
typedef struct { s16 delta; s16 index; s32 (*fn)(void *, ...); } VTableSlot;
typedef struct { VTableSlot slots[90]; } VTable;
s32 bindPlacedEntry(void *owner, void *entry);
s32 submitEntryState(void *owner, void *entry, s32 mode);
static __inline__ s32 rectWidth(s32 *r) { return r[2] - r[0]; }
static __inline__ s32 rectHeight(s32 *r) { return r[3] - r[1]; }
/* Runs the owner's slot-3 callback, binds the placed entry, and on success copies its pose rect size and submits its state. Returns 0 when the bind fails. */
s32 placeEntry(char *owner, void *entry, s32 mode) {
    s32 result;
    CALL_VTABLE_AT(owner,0x54,3));
    if (!bindPlacedEntry(owner, entry)) result = 0;
    else {
        WORD(entry,0x10) = 0;
        WORD(entry,0x14) = 0;
        WORD(entry,0x18) = rectWidth((s32*)(owner+0x164));
        WORD(entry,0x1c) = rectHeight((s32*)(owner+0x164));
        FIELD(char*,entry,0x28) = owner + 0x134;
        result = submitEntryState(owner, entry, mode);
    }
    return result;
}
