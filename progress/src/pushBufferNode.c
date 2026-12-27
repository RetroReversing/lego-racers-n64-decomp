s32 setInterruptState(s32);

/* Pushes a node onto the front of the owner's list at offset 0x668, with interrupts off. */
void pushBufferNode(void *owner, void *node, s32 value) {
    s32 savedState;

    savedState = setInterruptState(1);
    ((s32 *)node)[1] = value;
    *(void **)node = *(void **)((char *)owner + 1640);
    *(void **)((char *)owner + 1640) = node;
    setInterruptState(savedState);
}
