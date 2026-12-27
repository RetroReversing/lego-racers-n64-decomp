typedef struct TreeNode { char head[0x58]; struct TreeNode *parent, *prev, *next, *first, *last; char tail[0xc1]; u8 linked; } TreeNode;
void unlinkTreeNode(TreeNode *), linkTreeNodeFirst(TreeNode *, TreeNode *);
/* Links node s into parent p's child list right after sibling t, or as the first child if p or t is NULL. */
void linkTreeNodeAfter(TreeNode *node, TreeNode *parent, TreeNode *after) { TreeNode *c; if (!after || !parent) { linkTreeNodeFirst(node, parent); return; } unlinkTreeNode(node); for (c = parent->first; c; c = c->next) { if (c == after) { node->parent = parent; node->prev = c; node->next = c->next; node->prev->next = node; if (node->next) node->next->prev = node; else node->parent->last = node; node->linked = 1; } } }
