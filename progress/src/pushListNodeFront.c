typedef struct ListNode { u8 pad[0x14]; struct ListNode *prev; struct ListNode *next; } ListNode;
typedef struct { u8 pad[0x40]; ListNode *head; } ListHead;

/* Links node in at the front of the doubly linked list, making it the new head. */
void pushListNodeFront(ListHead *list, ListNode *node) {
    node->prev = 0;
    if (list->head != 0) {
        list->head->prev = node;
        node->next = list->head;
    } else {
        node->next = 0;
    }
    list->head = node;
}
