/* Doubly linked node: prev is field a, next is field b. */
typedef struct ListNode { struct ListNode *prev; struct ListNode *next; } ListNode;

/* Inserts node after prevNode in its list. Does nothing when prevNode is NULL. */
void insertNodeAfter(ListNode *node, ListNode *prevNode) {
    if (prevNode != 0) {
        node->prev = prevNode;
        node->next = prevNode->next;
        node->prev->next = node;
        if (node->next != 0) {
            node->next->prev = node;
        }
    }
}
