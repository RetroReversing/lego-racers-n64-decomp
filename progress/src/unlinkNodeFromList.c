typedef struct ListNode { u8 pad[0x4C]; struct ListNode *next; } ListNode;
typedef struct { s32 a, b; ListNode *head; } List;

/* Unlinks node from list if it is in the list; otherwise the list is left unchanged. */
void unlinkNodeFromList(List *list, ListNode *node) {
    ListNode *prev, *cur;
    if (list->head) {
        if (list->head == node) {
            list->head = node->next;
            node->next = 0;
            return;
        }
        prev = list->head;
        cur = prev->next;
        while (1) {
            if (!cur) break;
            if (cur == node) {
                prev->next = cur->next;
                cur->next = 0;
                return;
            }
            prev = cur;
            cur = cur->next;
        }
    }
}
