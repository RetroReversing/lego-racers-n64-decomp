typedef struct N N; typedef struct L { s32 x0; N *head, *tail; } L; struct N { L *l; s32 a, b; N *prev, *next; s32 x14; unsigned pad0:2; unsigned in:1; unsigned rest:29; };
void listRemoveNode(N *);
/* Appends a node to the tail of a list, first unlinking it from the list it is already on. */
void listAddNode(N *node, L *list) { L *owner; if (node->in) listRemoveNode(node); node->l = list; node->in = 1; owner = node->l; if (owner) { N *oldTail = owner->tail; if (oldTail == 0) { owner->head = node; owner->tail = node; } else { node->prev = oldTail; { L *owner = node->l; oldTail->next = node; owner->tail = node; } } } }
