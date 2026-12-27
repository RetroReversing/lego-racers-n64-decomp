typedef struct { s32 a, b, type, idx; } T;
typedef struct { char pad[0x4E4]; } E;
typedef struct { char pad[0x2A4]; s32 a; char p1[0xDE8-0x2A8]; E e[6]; char p2[0x2CA4-0xDE8-6*0x4E4]; T *cur; } Q;
typedef struct { char pad[0x354]; Q *q; } S;
void releaseSlot(void *, T *, s32, Q *);

/* Releases the queue's current request: finds the slot its type and index name, hands it back to
 * releaseSlot, then clears the current request. */
void releaseCurrentSlot(S *owner) {
    Q *queue = owner->q;
    T *req = queue->cur;
    s32 type = req->type;
    s32 idx = req->idx;
    void *slot = 0;

    switch (type) {
    case 1:
        slot = &queue->a;
        break;
    case 2:
        slot = (char *)queue + idx * 0x4E4 + 0xDE8;
        break;
    }
    releaseSlot(slot, req, type, queue);
    owner->q->cur = 0;
}
