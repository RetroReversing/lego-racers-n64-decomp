typedef struct { s16 delta; s16 index; s32 (*fn)(void *, ...); } VtEntry;
typedef struct { VtEntry e[60]; } VTable;
typedef struct { char pad[0x98]; VTable *vt; } SlotOwner;
typedef struct { char pad[8]; u32 values[4]; } SlotSet;
s32 wrapSlotIndex(SlotSet *, s32);
/* Finds the slot whose value equals k and returns a code: twice its index, plus 1 unless the previous slot's hook accepts it, plus 1 more if the next slot's hook accepts it. */
s32 getSlotEdgeCode(SlotSet *set, SlotOwner *owner, u32 k) {
    s32 r = 0;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (k == set->values[i]) {
            s32 j = i * 2;
            r = j + 1;
            if (owner->vt->e[14].fn((char *)owner + owner->vt->e[14].delta, set->values[wrapSlotIndex(set, i - 1)]))
                r = j;
            if (owner->vt->e[14].fn((char *)owner + owner->vt->e[14].delta, set->values[wrapSlotIndex(set, i + 1)]))
                r++;
        }
    }
    return r;
}
