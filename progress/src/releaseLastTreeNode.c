typedef struct { char b[0x74C]; } TreeNode;
typedef struct { char pad[0x8C]; TreeNode *nodes; char p2[0x9C-0x90]; int count; } TreeList;
void releaseTreeNodes(TreeNode *);

/* Releases the last node in the list's node array. */
void releaseLastTreeNode(TreeList *list) { releaseTreeNodes(&list->nodes[list->count - 1]); }
