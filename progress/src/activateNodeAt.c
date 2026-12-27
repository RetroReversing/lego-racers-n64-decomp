/* Marks a scene node active and records its target position. */
void activateNodeAt(SceneNode *node, s32 x, s32 y) {
    node->targetY = y;
    node->targetX = x;
    node->active = 1;
    node->prevTargetY = node->targetY;
}
