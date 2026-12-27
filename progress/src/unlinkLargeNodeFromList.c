typedef struct Node { char pad[0x44]; struct Node *next; } Node;
typedef struct { char pad[0x18]; Node *head; } List;

/* Removes the node from the list if it is linked in, clearing its next pointer. Same logic as unlinkNodeFromBaseList, for a node with a larger header. */
void unlinkLargeNodeFromList(List *list, Node *node) {
    Node *prev, *cur;
    Node *head = list->head;
    if (head == 0) return;
    if (node == head) {
        list->head = node->next;
        return;
    }
    prev = head;
    cur = head->next;
    while (1) {
        if (cur == 0) break;
        if (cur == node) {
            prev->next = cur->next;
            cur->next = 0;
            return;
        }
        prev = cur;
        cur = cur->next;
    }
}
