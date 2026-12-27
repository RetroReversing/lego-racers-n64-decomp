typedef struct { s16 d; s16 i; void *(*f)(); } VtblEntry;
typedef struct ListNode { VtblEntry *vt; s32 a; struct ListNode *next; } ListNode;
typedef struct { s32 p[4]; ListNode *head; } ListOwner;
void stopActiveObject(ListNode *);

/* Removes node from the owner's list, tears it down, then calls its vtable slot 9 with argument 3. */
void unlinkListNode(ListOwner *owner, ListNode *node) {
    ListNode *prev = 0, *n = owner->head;
    while (1) {
        if (!n) break;
        if (n == node) {
            if (!prev) owner->head = n->next; else prev->next = n->next;
            stopActiveObject(n);
            if (n) n->vt[9].f((u8 *)n + n->vt[9].d, 3);
            break;
        }
        prev = n;
        n = n->next;
    }
}
