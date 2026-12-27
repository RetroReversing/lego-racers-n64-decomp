typedef struct { u8 b[8]; } Blob8;
typedef struct { char pad[0x3E]; Blob8 blob; } Record;
typedef struct { s16 offset; s16 index; Record *(*fn)(void *, ...); } VTableEntry;
typedef struct { VTableEntry e[10]; } VTable;
typedef struct { char pad[8]; VTable *vt; } Owner;

/* Gets a record from the owner's vtable slot 9 and stores the 8-byte blob at its offset 0x3E. */
void storeRecordBlob(Owner *self, void *target, Blob8 *blob) {
    Record *record = self->vt->e[9].fn((char *)self + self->vt->e[9].offset, target);
    record->blob = *blob;
}
