typedef struct { s16 parent; s16 left; s16 right; char pad[32 - 6]; } Node;
typedef struct { Node *nodes; s16 root; } Tree;
/* Right-rotates node x around its left child y in a red-black tree, updating parent links and the root. */ void rbRotateRight(Tree *tree, s16 x) {
    Node *nodes = tree->nodes;
    s16 y = nodes[x].left;
    nodes[x].left = nodes[y].right;
    if (nodes[x].left >= 0) nodes[nodes[x].left].parent = x;
    nodes[y].parent = nodes[x].parent;
    if (nodes[y].parent >= 0) {
        if (x == nodes[nodes[x].parent].left) nodes[nodes[x].parent].left = y;
        else nodes[nodes[x].parent].right = y;
    } else tree->root = y;
    nodes[y].right = x;
    nodes[x].parent = y;
}
