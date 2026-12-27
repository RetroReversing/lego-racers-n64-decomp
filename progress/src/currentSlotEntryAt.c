/* One 0x30-byte slot record in the table at +0x14D4 of the owning object. */
typedef struct { u8 b[0x30]; } SlotRecord;
void currentSlotEntry(SlotRecord *);

/* Runs currentSlotEntry on record `index` of the slot table at +0x14D4. */
void currentSlotEntryAt(u8 *obj, s32 index) {
    currentSlotEntry(&((SlotRecord *)(obj + 0x14D4))[index]);
}
