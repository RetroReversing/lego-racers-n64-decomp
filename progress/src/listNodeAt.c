typedef struct N { char pad[0x10]; struct N *next; } N;
typedef struct { int a; N *head; } S;
/* Returns the node at index i of a list, or NULL if the list is shorter. */ N *listNodeAt(S *list, int index) { N *node = list->head; while (index-- && node) node = node->next; return node; }
