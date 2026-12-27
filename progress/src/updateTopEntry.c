typedef struct { s16 d; s16 i; s32 (*f)(); } VE;
typedef struct { VE *vt; char p[0x74C-4]; } E;
typedef struct { char p[0x8C]; E *arr; char p1[0xC]; s32 n; s32 xa0; } S;
s32 getEntryResult(E *); void popEntry(S *);

/* Passes an event to the top entry's handler; if the handler does not consume it, stores the entry's result in xa0 and pops the entry. */
void updateTopEntry(S *stack, s32 event) {
    if (stack->n == 0) return;
    if (!stack->arr[stack->n - 1].vt[31].f((char *)&stack->arr[stack->n - 1] + stack->arr[stack->n - 1].vt[31].d, event)) {
        stack->xa0 = getEntryResult(&stack->arr[stack->n - 1]);
        popEntry(stack);
    }
}
