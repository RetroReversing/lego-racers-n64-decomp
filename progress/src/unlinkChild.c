/* Child list links: the parent holds the first child at +0x4; each child's next sibling is at +0x48. */
typedef struct { s32 pad0; void *firstChild; char pad1[0x40]; void *nextSibling; } ChildLinks;

/* Removes child from parent's child list. Returns child if it was linked, otherwise NULL. */
void *unlinkChild(ChildLinks *parent, ChildLinks *child) {
    ChildLinks *prev;
    ChildLinks *cur;
    ChildLinks *head;

    head = parent->firstChild;
    if (head == NULL) {
        return NULL;
    }
    if (head == child) {
        parent->firstChild = child->nextSibling;
        child->nextSibling = NULL;
        return child;
    }
    prev = head;
    cur = prev->nextSibling;
    while (1) {
        if (cur != NULL) {
            if (cur == child) {
                prev->nextSibling = cur->nextSibling;
                cur->nextSibling = NULL;
                return cur;
            }
            prev = cur;
            cur = cur->nextSibling;
        } else {
            break;
        }
    }
    return NULL;
}
