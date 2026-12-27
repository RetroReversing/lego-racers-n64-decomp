/* Unlinks a node from its owning list, updating the neighbouring nodes or the list's first/last pointers,
 * then clears the node's linked flag. */
void listRemoveNode(ListNode *node) {
    ListHead *owner;

    if ((node->flags >> 29) & 1) {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        } else {
            owner = node->owner;
            if (owner != NULL) {
                owner->first = node->next;
            }
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        } else {
            owner = node->owner;
            if (owner != NULL) {
                owner->last = node->prev;
            }
        }
        node->next = NULL;
        node->prev = NULL;
        node->owner = NULL;
        node->flags &= 0xDFFFFFFF;
    }
}
