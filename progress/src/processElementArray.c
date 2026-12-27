typedef struct { char b[36]; } El;
void noOpSubBlockReset(El*);
typedef struct { char p24[24]; u32 n; El* arr; } S;
/* Runs the per-element handler on each of the list's n 36-byte elements in order. */ void processElementArray(S* list) {
    u32 index;
    for (index = 0; index < list->n; index++) {
        noOpSubBlockReset(&list->arr[index]);
    }
}
