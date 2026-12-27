typedef struct { u16 *items; u8 pad[4]; s32 count; } U16Stack;

/* Returns the entry depth places below the top of a u16 stack, or 0xFFFF if the stack is too short. */
u16 peekStackU16(U16Stack *stack, s32 depth) {
    s32 count;
    s32 hasEntry;

    count = stack->count;
    hasEntry = 0;
    if (count != 0) {
        hasEntry = count >= depth;
    }
    if (hasEntry != 0) {
        return stack->items[count - depth - 1];
    }
    return 0xFFFFU;
}
