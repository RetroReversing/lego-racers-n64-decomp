typedef struct ListNode { s32 a; struct ListNode *next; s32 b[2]; s32 id; } ListNode;
typedef struct { s32 a[6]; ListNode *head; } ListOwner;

/* Returns the first node in the owner's list whose id matches, or NULL. */
ListNode *findListNodeById(ListOwner *owner, s32 id) {
    ListNode *node = owner->head;
loop:
    if (node != 0) {
        if (node->id == id) {
            return node;
        }
        node = node->next;
        goto loop;
    }
    return 0;
}
