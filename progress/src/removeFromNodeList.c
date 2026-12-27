typedef struct N { u8 pad[0x14]; struct N *prev; struct N *next; } N;
/* Unlinks node from the doubly linked list whose head pointer is at list+0x40, fixing up its neighbours. */ void removeFromNodeList(u8 *list, N *node) {
    N *prevNode = node->prev; N *nextNode = node->next;
    if (prevNode != 0) prevNode->next = nextNode; else *(N **)(list + 0x40) = nextNode;
    if (nextNode != 0) nextNode->prev = prevNode;
}
