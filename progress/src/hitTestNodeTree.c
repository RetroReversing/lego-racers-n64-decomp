void toRectLocalPoint(void *node, int *x, int *y);

/* Returns 1 if the point (x0, y0) hits this node or any of its children for message msg.
 * Children are tested first; the node itself is tested last. Nodes without the hit-test flag never match. */
int hitTestNodeTree(UiNode *node, int msg, int x0, int y0) {
    UiNode *child = node->child;
    int x = x0, y = y0;
    if (!((node->flags >> 30) & 1)) return 0;
    toRectLocalPoint(node, &x, &y);
    for (; child != 0; child = child->next) {
        if (child->vt->hitTestChild.fn((char *)child + child->vt->hitTestChild.thisDelta, msg, x, y) != 0) return 1;
    }
    return node->vt->hitTestSelf.fn((char *)node + node->vt->hitTestSelf.thisDelta, msg, x, y);
}
