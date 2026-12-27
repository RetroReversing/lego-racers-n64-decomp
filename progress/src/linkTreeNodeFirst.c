typedef struct N80123070 { char pad[0x58]; struct N80123070 *parent; struct N80123070 *prev; struct N80123070 *next; struct N80123070 *first; struct N80123070 *last; char pad2[0x12D - 0x6C]; u8 linked; } N80123070;
void unlinkTreeNode(N80123070 *, N80123070 *);
/* Makes child the first child of parentNode, or leaves it unparented when parentNode is NULL. */ void linkTreeNodeFirst(N80123070 *child, N80123070 *parentNode) {
    unlinkTreeNode(child, parentNode);
    child->parent = parentNode;
    if (parentNode != NULL) {
        child->next = parentNode->first;
        child->parent->first = child;
        if (child->next != NULL) {
            child->next->prev = child;
        } else {
            child->parent->last = child;
        }
    }
    child->linked = 1;
}
