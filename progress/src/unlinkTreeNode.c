typedef struct TreeNode { char head[0x58]; struct TreeNode *parent, *prev, *next, *first, *last; char tail[0xc1]; u8 linked; } TreeNode;

/* Removes node from its parent's child list and clears its links; does nothing if it is not in a list (bit 29 of the word at 0x18). */
void unlinkTreeNode(TreeNode *node) {
    TreeNode *prev, *next, *parent;

    if ((((u32 *)node)[6] >> 0x1D) & 1) {
        prev = node->prev;
        if (prev != NULL) {
            prev->next = node->next;
        } else {
            parent = node->parent;
            if (parent != NULL) {
                parent->first = node->next;
            }
        }
        next = node->next;
        if (next != NULL) {
            next->prev = node->prev;
        } else {
            parent = node->parent;
            if (parent != NULL) {
                parent->last = node->prev;
            }
        }
        node->next = NULL;
        node->prev = NULL;
        node->parent = NULL;
        node->linked = 0;
    }
}
