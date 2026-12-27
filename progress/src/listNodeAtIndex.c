typedef struct N { s32 a; struct N *next; } N; typedef struct { s32 a[6]; N *head; } O;
/* Returns the node at the given index in the list, walking forward from its head. */ N *listNodeAtIndex(O *list, s32 index) { N *node = list->head; while (1) { if (--index == -1) break; node = node->next; } return node; }
