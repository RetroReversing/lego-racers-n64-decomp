typedef struct Node { s32 a; struct Node *next; } Node;
typedef struct { s32 count; char p[0x10]; Node *free; Node *head; s32 p1; s32 x20; } SlotPool;
void resetEntryFields(Node *); void setLinkedValueDirty(Node *, s32);

/* Unlinks a node from the pool's active list, returns it to the free list,
 * and renumbers the remaining active nodes from zero. */
void releaseSlot(SlotPool *pool, Node *node) {
    Node *prev = 0;
    Node *cur;
    s32 index = 0;

    cur = pool->head;
    pool->x20 = 1;
l1:
    if (cur && cur != node) {
        prev = cur;
        cur = cur->next;
        goto l1;
    }
    pool->count--;
    if (prev) {
        prev->next = cur->next;
    } else {
        pool->head = pool->head->next;
    }
    cur->next = pool->free;
    pool->free = cur;
    resetEntryFields(node);
    cur = pool->head;
l2:
    if (cur) {
        setLinkedValueDirty(cur, index++);
        cur = cur->next;
        goto l2;
    }
}
