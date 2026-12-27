typedef struct { u32 values[3]; char pad[0xce0]; u32 incoming[3]; } Buffer;
typedef struct { u8 pad0[0xc]; Buffer *cur; Buffer *next; Buffer *pending; u8 pad1[0x398]; u8 flags; } Obj;
/* Copies the pending buffer's incoming values into the spare slot, then keeps whichever of the two slots has the smaller sum as current, clears the pending pointer and updates the flags. */
void commitPendingBuffer(Obj *o) {
    u32 sumCur = 0, sumNext = 0, i = 0;
    while (1) {
        if (i >= 3) break;
        o->next->values[i] = o->pending->incoming[i];
        i++;
    }
    for (i = 0; i < 3; i++) {
        sumCur += o->cur->values[i];
        sumNext += o->next->values[i];
    }
    if (sumNext < sumCur || sumCur == 0) {
        Buffer *t = o->cur;
        o->cur = o->next;
        o->next = t;
    }
    o->pending = NULL;
    o->flags = (o->flags | 0x10) & 0xfc;
}
