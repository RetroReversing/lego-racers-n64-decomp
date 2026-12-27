typedef struct BspLeaf { f32 unk00[3]; struct BspLeaf *next, *prev; } BspLeaf;
typedef struct { f32 normal[3]; f32 dist; s32 frontStamp; } BspPlane;
typedef union { BspPlane plane; BspLeaf leaf; } BspPayload;
typedef struct { u16 type, parent; BspPayload u; s32 backStamp; u16 frontChild, backChild; } BspNode;
typedef struct { s32 unk00; BspNode *nodes; BspNode *root; s32 stamp; } BspTreeN;
typedef struct { f32 x, y, z; } Vec3;
#define PLANE_DOT(n, v) planeDot(&(n)->u.plane.normal[0], v)
#define FRONT_STAMP(n) ((n)->u.plane.frontStamp)
static __inline__ f32 planeDot(f32 *p, Vec3 *v) { return p[0] * v->x + p[1] * v->y + p[2] * v->z; }

/* Collects the BSP leaves on the visible side of the view volume (vecA is the view point, vecB the far corner) into a linked list (first..last), stamping each node so it is visited once. */
void collectVisibleLeafList(BspTreeN *tree, Vec3 *vecA, Vec3 *vecB, BspLeaf **first, BspLeaf **last) {
    BspNode *node = tree->root, *cur, *head;
    f32 dotA, dotB;

    tree->stamp++;
    while (1) {
        if (node->type) break;
        if (PLANE_DOT(node, vecA) + node->u.plane.dist < 0.0f && node->backChild != 0xFFFF) {
            node->backStamp = tree->stamp;
            node = &tree->nodes[node->backChild];
        } else if (node->frontChild == 0xFFFF) {
            node->backStamp = tree->stamp;
            node = &tree->nodes[node->backChild];
        } else {
            FRONT_STAMP(node) = tree->stamp;
            node = &tree->nodes[node->frontChild];
        }
    }
    node->u.leaf.prev = 0;
    node->u.leaf.next = 0;
    if (node->parent == 0xFFFF) {
        *last = &node->u.leaf;
        *first = &node->u.leaf;
        return;
    }
    cur = node;
    head = cur;
    while (1) {
        node = &tree->nodes[cur->parent];
        while (1) {
            if (FRONT_STAMP(node) != tree->stamp) {
                if (node->backStamp != tree->stamp) {
                    if (({ f32 *p = &node->u.plane.normal[0]; dotA = p[0]; dotA *= vecA->x; dotB = p[1]; dotB *= vecA->y; dotA += dotB; dotB = dotA + p[2] * vecA->z; dotB; }) < -node->u.plane.dist) {
                        node->backStamp = tree->stamp;
                        if (node->backChild == 0xFFFF) continue;
                        node = &tree->nodes[node->backChild];
                    } else {
                        FRONT_STAMP(node) = tree->stamp;
                        if (node->frontChild == 0xFFFF) continue;
                        node = &tree->nodes[node->frontChild];
                    }
                } else {
                    FRONT_STAMP(node) = node->backStamp;
                    if (node->frontChild == 0xFFFF) continue;
                    if (({ f32 *p = &node->u.plane.normal[0]; dotA = p[0]; dotA *= vecB->x; dotB = p[1]; dotB *= vecB->y; dotA += dotB; dotB = dotA + p[2] * vecB->z; dotB; }) < -node->u.plane.dist) continue;
                    node = &tree->nodes[node->frontChild];
                }
            } else {
                if (node->backStamp == FRONT_STAMP(node)) {
                    if (node->parent == 0xFFFF) goto done;
                    node = &tree->nodes[node->parent];
                    continue;
                }
                node->backStamp = FRONT_STAMP(node);
                if (node->backChild == 0xFFFF) continue;
                if (({ f32 *p = &node->u.plane.normal[0]; dotA = p[0]; dotA *= vecB->x; dotB = p[1]; dotB *= vecB->y; dotA += dotB; dotB = dotA + p[2] * vecB->z; dotB; }) > -node->u.plane.dist) continue;
                node = &tree->nodes[node->backChild];
            }
            if (node->type) break;
        }
        cur->u.leaf.next = &node->u.leaf;
        {
            BspLeaf *z = &cur->u.leaf;
            cur = node;
            node->u.leaf.prev = z;
        }
        cur->u.leaf.next = 0;
    }
done:
    *first = &head->u.leaf;
    *last = &cur->u.leaf;
}
