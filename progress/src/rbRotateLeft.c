typedef struct { s16 parent; s16 left; s16 right; char pad[32 - 6]; } Node;
typedef struct { Node *nodes; s16 root; } Tree;
/* Left-rotates node x around its right child y in a red-black tree, updating parent links and the root. */ void rbRotateLeft(Tree *tree, s16 x) {
    Node *nodes = tree->nodes;
    s16 y = nodes[x].right;
    nodes[x].right = nodes[y].left;
    if (nodes[x].right >= 0) nodes[nodes[x].right].parent = x;
    nodes[y].parent = nodes[x].parent;
    if (nodes[y].parent >= 0) {
        if (x == nodes[nodes[x].parent].left) nodes[nodes[x].parent].left = y;
        else nodes[nodes[x].parent].right = y;
    } else tree->root = y;
    nodes[y].left = x;
    nodes[x].parent = y;
}
