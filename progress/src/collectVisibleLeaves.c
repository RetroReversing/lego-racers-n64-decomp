typedef struct { f32 x, y, z; } Vec3;
typedef struct LeafLink { s32 unk00[3]; struct LeafLink *next, *prev; s16 pvs, cnt, boxIndex; u16 linked; } LeafLink;
typedef struct { Vec3 normal; f32 dist; u32 frontStamp, backStamp; u16 frontChild, backChild; } SplitPlane;
typedef struct { u16 type, nextLink; union { SplitPlane plane; LeafLink leaf; } u; } BspNode;
typedef struct { char b[24]; } BoundBox;
typedef struct { Vec3 pos, corners[4]; } Frustum;
typedef struct { s32 unk00; BspNode *nodes; BspNode *root; u32 stamp; s32 unk10; BoundBox *boxes; s32 unk18; u16 *unk1c; LeafLink *first, *last; } BspTree;
s32 classifyBoxInFrustum(Frustum *, BoundBox *); void func_800E0ECC_code_800CF400_857C0(BspTree *, Frustum *, BspNode *, LeafLink **, LeafLink **);
static __inline__ f32 vec3Dot(Vec3 *a, Vec3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }

/* Walks the BSP tree from the root and links the leaves that face the frustum into a list (first..last). Each walk takes a new stamp so nodes are visited once. */
void collectVisibleLeaves(BspTree *tree, Frustum *frustum, LeafLink **first, LeafLink **last) {
    BspNode *node, *lastNode, *firstNode;
    f32 d;
    Frustum *view = frustum;

    tree->stamp++;
    node = tree->root;
    while (1) {
        if (node->type != 0) break;
        if (vec3Dot(&node->u.plane.normal, &view->pos) + node->u.plane.dist < 0.0f && node->u.plane.backChild != 0xFFFF) {
            node->u.plane.backStamp = tree->stamp;
            node = &tree->nodes[node->u.plane.backChild];
        } else if (node->u.plane.frontChild == 0xFFFF) {
            node->u.plane.backStamp = tree->stamp;
            node = &tree->nodes[node->u.plane.backChild];
        } else {
            node->u.plane.frontStamp = tree->stamp;
            node = &tree->nodes[node->u.plane.frontChild];
        }
    }
    node->u.leaf.prev = 0;
    node->u.leaf.next = 0;
    node->u.leaf.linked = 1;
    if (node->nextLink == 0xFFFF) {
        tree->last = &node->u.leaf;
        tree->first = &node->u.leaf;
        *last = &node->u.leaf;
        *first = &node->u.leaf;
        return;
    }
    if (tree->unk1c) {
        func_800E0ECC_code_800CF400_857C0(tree, frustum, node, first, last);
        tree->first = *first;
        tree->last = *last;
        return;
    }
    firstNode = node;
    lastNode = node;
    node = &tree->nodes[node->nextLink];
    for (;;) {
        if (node->u.plane.frontStamp != tree->stamp) {
            if (node->u.plane.backStamp != tree->stamp) {
                if ((d = vec3Dot(&node->u.plane.normal, &view->pos)) < -node->u.plane.dist) {
                    node->u.plane.backStamp = tree->stamp;
                    if (node->u.plane.backChild == 0xFFFF) continue;
                    node = &tree->nodes[node->u.plane.backChild];
                } else {
                    node->u.plane.frontStamp = tree->stamp;
                    if (node->u.plane.frontChild == 0xFFFF) continue;
                    node = &tree->nodes[node->u.plane.frontChild];
                }
            } else {
                node->u.plane.frontStamp = tree->stamp;
                if (node->u.plane.frontChild == 0xFFFF) continue;
                {
                    f32 t = -node->u.plane.dist;
                    if ((d = vec3Dot(&node->u.plane.normal, &view->corners[0])) < t && (d = vec3Dot(&node->u.plane.normal, &view->corners[3])) < t && (d = vec3Dot(&node->u.plane.normal, &view->corners[1])) < t && (d = vec3Dot(&node->u.plane.normal, &view->corners[2])) < t) continue;
                }
                node = &tree->nodes[node->u.plane.frontChild];
            }
        } else if (node->u.plane.backStamp != tree->stamp) {
            node->u.plane.backStamp = tree->stamp;
            if (node->u.plane.backChild == 0xFFFF) continue;
            {
                f32 t = -node->u.plane.dist;
                if ((d = vec3Dot(&node->u.plane.normal, &view->corners[0])) > t && (d = vec3Dot(&node->u.plane.normal, &view->corners[3])) > t && (d = vec3Dot(&node->u.plane.normal, &view->corners[1])) > t && (d = vec3Dot(&node->u.plane.normal, &view->corners[2])) > t) continue;
            }
            node = &tree->nodes[node->u.plane.backChild];
        } else {
            if (node->nextLink == 0xFFFF) break;
            node = &tree->nodes[node->nextLink];
            continue;
        }
        if (node->type == 0) continue;
        {
            LeafLink *leaf = &node->u.leaf;
            s32 boxIdx;
            leaf->linked = 1;
            boxIdx = leaf->boxIndex;
            if (boxIdx >= 0) {
                s32 result = classifyBoxInFrustum(frustum, &tree->boxes[boxIdx]);
                if (result == 0) {
                    node = &tree->nodes[node->nextLink];
                    continue;
                }
                if (result == 2) leaf->linked = 0;
            }
            lastNode->u.leaf.next = leaf;
            leaf->prev = &lastNode->u.leaf;
            leaf->next = 0;
            lastNode = node;
            node = &tree->nodes[node->nextLink];
        }
    }
    tree->first = &firstNode->u.leaf;
    *first = &firstNode->u.leaf;
    tree->last = &lastNode->u.leaf;
    *last = &lastNode->u.leaf;
}
