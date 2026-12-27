/* Unlinks child from parent's child list, clearing its parent and sibling links. Does nothing if child is not a child of parent. */
void removeChildTransform(GolTransformBase *parent, GolTransformBase *child) {
    GolTransformBase *prev = parent;
    GolTransformBase *first = prev->child;
    GolTransformBase *next;
    if (first == child) {
        parent->child = child->next;
        child->parent = 0;
        child->next = 0;
        return;
    }
    prev = first;
    next = prev->next;
    while (next != 0) {
        if (next == child) {
            prev->next = next->next;
            next->parent = 0;
            next->next = 0;
            return;
        }
        prev = next;
        next = next->next;
    }
}
