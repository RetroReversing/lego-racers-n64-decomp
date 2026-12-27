s32 compareSortKeys(RbNode *, RbNode *);
void rbInsertFixup(RbTree *, s16);

/* Inserts pool node `index` into the red-black tree. If an equal key is already there, returns that node instead. */
RbNode *rbTreeInsert(RbTree *tree, s16 index) {
    RbNode *nodes = tree->nodes, *node = (RbNode *)(index * 32 + (s32)nodes);
    s16 cur;

    node->left = -1;
    node->right = -1;
    cur = tree->root;
    if (cur >= 0) {
        RbNode *parentCandidate = node;
        do {
            RbNode *q = &nodes[cur];
            s32 c = compareSortKeys(parentCandidate, q);
            if (c == 0) {
                return q;
            }
            if (c > 0) {
                if (q->right >= 0) {
                    cur = q->right;
                } else {
                    parentCandidate->parent = cur;
                    q->right = index;
                    cur = -1;
                }
            } else {
                if (q->left >= 0) {
                    cur = q->left;
                } else {
                    parentCandidate->parent = cur;
                    cur = -1;
                    q->left = index;
                }
            }
        } while (cur >= 0);
        rbInsertFixup(tree, index);
    } else {
        node->parent = -1;
        node->color = 1;
        tree->root = index;
    }
    return 0;
}
