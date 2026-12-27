typedef struct Node { char p[0x58]; struct Node *parent; struct Node *prev; struct Node *next; struct Node *firstChild; struct Node *lastChild; char p2[0x12D-0x6C]; u8 dirty; } Node;
extern void func_801230DC(void *);
/* Links a node as the last child of parent (or unlinks it when parent is null) and marks it dirty when it has a parent. */
void attachToParent(Node *node, Node *parent) {
    Node *last;
    func_801230DC(node);
    node->parent = parent;
    if (parent != 0) {
        last = parent->lastChild;
        if (last == 0) {
            parent->firstChild = node;
            parent->lastChild = node;
            return;
        }
        node->prev = last;
        last->next = node;
        node->parent->lastChild = node;
    }
    node->dirty = 1;
}
