typedef struct { int pad0; unsigned int *a[7]; int idx; unsigned int n; int on; } S;
int listNodeAtIndex(unsigned int *, unsigned int);
/* Returns the node at the current slot's index if the slot set is enabled and the requested index is within the list's count; otherwise 0. */ int currentSlotEntry(S *slots) { unsigned int *list; if (slots->on != 0) { list = slots->a[slots->idx]; if (slots->n < *list) return listNodeAtIndex(list, slots->n); } return 0; }
