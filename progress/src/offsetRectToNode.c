typedef struct { s32 x, y, r, b; } Rect;
typedef struct SceneNode { char head[0x30]; s32 anchorX; s32 anchorY; char mid[0x10]; s32 posX; s32 posY; } SceneNode;

/* Moves a screen rect from the node's anchor space into the node's position, keeping its width and height. */
void offsetRectToNode(SceneNode *node, Rect *rect) {
    Rect t;

    t.y = node->posY + rect->y - node->anchorY;
    t.x = node->posX + rect->x - node->anchorX;
    t.r = t.x + (rect->r - rect->x);
    t.b = t.y + (rect->b - rect->y);
    *rect = t;
}
