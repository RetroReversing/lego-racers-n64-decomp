/* Copies record number index from the owner's record array into dst. */
void copyOwnerRecord(RecordOwner *owner, s32 index, ArrayRecord *dst) { *dst = owner->records[index]; }
