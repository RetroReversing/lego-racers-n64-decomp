typedef struct Node { u8 pad[4]; struct Node *child; u8 p2[8]; struct Node *next; u8 p3[0x18]; u16 id; } Node;
/* Depth-first search of a node and its children for the node whose id matches; returns NULL if none does. */ Node *findNodeById(Node *root, s32 wantedId) {
    Node *c = root->child;
    Node *r;
    if (root->id == (u16)wantedId) {
        return root;
    }
    for (; c != 0; c = c->next) {
        r = findNodeById(c, (u16)wantedId);
        if (r != 0) {
            return r;
        }
    }
    return 0;
}
