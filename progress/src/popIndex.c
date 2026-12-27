typedef unsigned short u16;

typedef struct {
    u16 *items;
    s32 unknown4;
    s32 count;
} IndexStack;

/* Pops the top index off the stack and returns it, or 0 if the stack is empty. */
s32 popIndex(IndexStack *stack) {
    if (stack->count != 0) {
        s32 index = stack->items[stack->count - 1];
        stack->count--;
        return index;
    }
    return 0;
}
