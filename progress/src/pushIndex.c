typedef struct { s16 *data; s32 cap; s32 count; } Stack16;
/* Pushes an index onto the 16-bit stack; returns 0 when the stack is full. */ s32 pushIndex(Stack16 *stack, s16 index) {
    if (stack->count != stack->cap) {
        stack->data[stack->count++] = index;
        return 1;
    }
    return 0;
}
