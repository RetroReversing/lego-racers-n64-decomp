typedef struct { u8 a, b, c, d; } Bytes4;
typedef struct { s32 w[14]; } Record;
void *memset(void *, int, unsigned);
s32 applyEntryRecord(void *, void *);

/* Builds a copy of the record for this owner (type 0x29a, flag bit 31 set, owner pointer in word 10) and checks it against the sub-object set at +0x58. */
s32 checkRecordInSet(char *owner, Record *record) {
    Record copy;

    memset(&copy, 0, 0x38);
    copy = *record;
    *(u16 *)((s8 *)&copy + 0x20) = 0x29a;
    copy.w[10] = (s32)owner;
    copy.w[11] |= 0x80000000;
    *(Bytes4 *)((s8 *)&copy + 0x22) = *(Bytes4 *)((s8 *)record + 0x58);
    return applyEntryRecord(owner + 0x58, &copy);
}
