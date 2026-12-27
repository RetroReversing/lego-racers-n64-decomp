typedef struct Node { char pad[0x10]; struct Node *next; } Node;
typedef struct { char pad[60]; Node *head; } List;

/* Same as unlinkNodeFromBaseList: removes the node from the list if it is linked in, clearing its next pointer. */
void unlinkObjectFromBaseList(List *list, Node *node) {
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
