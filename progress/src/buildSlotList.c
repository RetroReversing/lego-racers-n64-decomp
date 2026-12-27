s32 listNodeAtIndex(void *list, s32 index);

/* A record is ready when its child object's vtable slot 10 reports true and the record's flags bit 0 is set. */
static __inline__ s32 slotRecordIsReady(SlotRecord *rec) {
    s32 ready = 0;
    u8 *obj = rec->obj;
    if (((VtblSlot **)(obj + 4))[0][10].fn(obj + ((VtblSlot **)(obj + 4))[0][10].delta)) ready = rec->flags & 1;
    return ready;
}

static __inline__ void addSlot(SlotList *list, void *slot) { list->slots[list->count++] = slot; }

/* Collects the candidate slots picked by flags (bits 0-2: fixed objects, bits 4 and up: ready records),
 * then returns the first node of the next slot that has a head, or 0 if none does. */
s32 buildSlotList(SlotList *list, s32 flags) {
    u32 index;
    s32 bit, offset;
    u8 *slot;

    list->flags = flags;
    list->cur = 0;
    list->unk24 = 0;
    list->count = 0;
    if (flags & 1) addSlot(list, list->owner + 0x4A8);
    if (flags & 2) addSlot(list, list->owner);
    if (flags & 4) addSlot(list, list->owner + 0x1ED4);
    index = 0;
    bit = 0x10;
    offset = 0xB44;
    while (1) {
        SlotRecord *rec, *q;
        if (index >= *(u32 *)(list->owner + 0x237C)) break;
        rec = (SlotRecord *)(list->owner + offset);
        q = rec;
        if (slotRecordIsReady(rec)) {
            if (flags & (bit << index)) addSlot(list, q);
        }
        offset += 0x4E4;
        index++;
    }
    if (!list->count) return 0;
    do {
        slot = list->slots[list->cur];
        if (*(s32 *)slot) return listNodeAtIndex(slot, 0);
        list->cur++;
    } while (list->cur < list->count);
    list->cur = 0;
    return 0;
}
