typedef struct IndexStack { void *owner; u16 *items; s32 unused08; s32 count; } IndexStack;
void popIndex(void *);

/* Pops the pending index off the object's stack, unless the object is in state 0x37 or its owner's flag at 0x28 is set; otherwise clears the stack count. */
void popIndexIfReady(u8 *obj) {
    IndexStack *stack;

    if (*(u16 *)(obj + 0x362) == 0x37 || (stack = *(IndexStack **)(obj + 0x354), *(s32 *)((u8 *)stack->owner + 0x28) == 0)) {
        popIndex((u8 *)*(IndexStack **)(obj + 0x354) + 4);
    } else {
        stack->count = 0;
    }
}
