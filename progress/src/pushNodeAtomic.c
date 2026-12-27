typedef struct Node { struct Node *next; s32 value; } Node;
typedef struct { char pad[0x260]; Node *head; } NodeOwner;
s32 setInterruptState(s32);

/* Pushes the node onto the head of the owner's list with interrupts disabled, so the list is never seen half-updated. */
void pushNodeAtomic(NodeOwner *owner, Node *node, s32 value) {
    s32 savedState;

    savedState = setInterruptState(1);
    node->value = value;
    node->next = owner->head;
    owner->head = node;
    setInterruptState(savedState);
}
