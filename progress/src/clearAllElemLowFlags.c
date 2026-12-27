typedef struct { char b[844]; } El;
void clearElemLowFlags(El*);
typedef struct { El* arr; u32 n; } S;
/* Clears the low two flag bits of every element in the list's array. */ void clearAllElemLowFlags(S* list) {
    u32 index;
    for (index = 0; index < list->n; index++) {
        clearElemLowFlags(&list->arr[index]);
    }
}
