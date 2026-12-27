typedef struct { f32 x, y, z; } Vec3f;

/* Node of a plane tree: a splitting plane (normal + offset) with two child indices and a ring link. */
typedef struct PlaneNode {
    u16 terminal;                                   /* 0x00: nonzero ends the walk */
    u16 nextIdx;                                    /* 0x02: next node in the ring, 0xFFFF = none */
    Vec3f normal;                                   /* 0x04 */
    union { f32 planeDist; Vec3f *ringNext; } u10;  /* 0x10 */
    union { s32 ringStamp; Vec3f *ringPrev; } u14;  /* 0x14 */
    s32 visitStamp;                                 /* 0x18 */
    u16 frontIdx;                                   /* 0x1C: child on the positive side */
    u16 backIdx;                                    /* 0x1E: child on the negative side */
} PlaneNode;

/* Walk state: the node array, the start node and a stamp that marks each walk. */
typedef struct PlaneRingWalk {
    s32 unk00;
    PlaneNode *nodes;       /* 0x04 */
    PlaneNode *startNode;   /* 0x08 */
    s32 stamp;              /* 0x0C: incremented on every walk */
    s32 unk10[4];
    Vec3f *firstOut;        /* 0x20 */
    Vec3f *lastOut;         /* 0x24 */
} PlaneRingWalk;

static __inline__ f32 vecDot(Vec3f *a, Vec3f *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }

#define DESCEND_OR_RETRY(f) { if (node->f == 0xFFFF) continue; k = node->f; node = &walk->nodes[k]; }

#define DEFER_TO_CC(f) { k = node->f; goto cc; }

/* Walks the plane tree from the start node for a point 'center' with radius 'radius', and links the
 * nodes the sphere touches into a ring. Returns the first and last vertex of that ring. */
void walkPlaneNodeRing(PlaneRingWalk *walk, Vec3f *center, f32 radius, Vec3f **outFirst, Vec3f **outLast) {
    PlaneNode *node = walk->startNode, *last, *first;
    f32 dist;
    u32 k;
    walk->stamp++;
    while (1) {
        if (node->terminal) break;
        dist = vecDot(&node->normal, center) + node->u10.planeDist;
        if (dist < 0.0f && node->backIdx != 0xFFFF) {
            if (dist <= -radius) node->u14.ringStamp = walk->stamp;
            node->visitStamp = walk->stamp;
            node = &walk->nodes[node->backIdx];
        } else if (node->frontIdx == 0xFFFF) {
            node->visitStamp = walk->stamp;
            node = &walk->nodes[node->backIdx];
        } else {
            if (dist >= radius) node->visitStamp = walk->stamp;
            node->u14.ringStamp = walk->stamp;
            node = &walk->nodes[node->frontIdx];
        }
    }
    node->u14.ringStamp = 0;
    node->u10.ringNext = 0;
    if (node->nextIdx == 0xFFFF) {
        *outFirst = *outLast = walk->firstOut = walk->lastOut = &node->normal;
        return;
    }
    last = node;
    first = last;
    while (1) {
        node = &walk->nodes[last->nextIdx];
        while (1) {
            if (node->u14.ringStamp != walk->stamp) {
                if (node->visitStamp != walk->stamp) {
                    dist = vecDot(&node->normal, center) + node->u10.planeDist;
                    if (dist <= -radius) {
                        node->u14.ringStamp = walk->stamp;
                        node->visitStamp = walk->stamp;
                        DESCEND_OR_RETRY(backIdx)
                    } else if (dist >= radius) {
                        node->u14.ringStamp = walk->stamp;
                        node->visitStamp = walk->stamp;
                        DESCEND_OR_RETRY(frontIdx)
                    } else if (dist < 0.0f) {
                        node->visitStamp = walk->stamp;
                        DEFER_TO_CC(backIdx)
                    } else {
                        node->u14.ringStamp = walk->stamp;
                        DEFER_TO_CC(frontIdx)
                    }
                } else {
                    node->u14.ringStamp = walk->stamp;
                    DEFER_TO_CC(frontIdx)
                }
            } else if (node->visitStamp == walk->stamp) {
                if (node->nextIdx == 0xFFFF) goto done;
                node = &walk->nodes[node->nextIdx];
                continue;
            } else {
                node->visitStamp = walk->stamp;
                DEFER_TO_CC(backIdx)
            }
            goto ne;
            cc: if (k == 0xFFFF) continue;
            nn: node = &walk->nodes[k];
            ne: if (node->terminal) break;
        }
        last->u10.ringNext = &node->normal;
        node->u14.ringPrev = &last->normal;
        last = node;
        node->u10.ringNext = 0;
    }
done:
    *outFirst = walk->firstOut = &first->normal;
    *outLast = walk->lastOut = &last->normal;
}
