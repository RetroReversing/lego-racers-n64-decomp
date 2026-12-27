typedef struct { u32 flags; char p[0x118-4]; u32 unk118; char p2[4]; s32 unk120[3]; } D;
/* Appends a value to the queue of up to three pending values and sets the queue's 0x8000 pending flag. */ void pushPendingValue(D* queue, s32 value) {
    if (queue->unk118 < 3) {
        queue->flags |= 0x8000;
        queue->unk120[queue->unk118++] = value;
    }
}
