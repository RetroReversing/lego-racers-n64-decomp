/* Collects the BSP leaves that a box touches. pts[0] is the box centre and pts[1..count-1] are its
 * corners. The walk starts at the leaf holding the centre, climbs to parents, and clips each sibling
 * subtree against the corners. The leaves found are linked into query->first .. query->last through
 * their u10.next and u14.prev fields. */
static __inline__ f32 dot(Vec3 *a, Vec3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }

void collectBoxLeaves(BspQuery *query, Vec3 *pts, u32 count) {
    BspNode *node = query->root, *last, *first;
    u32 i;
    u32 noLink;
    f32 d;

    query->generation++;
    while (1) {
        if (node->isLeaf) break;
        if (dot(&node->normal, pts) + node->u10.dist < 0.0f && node->back != 0xFFFF) {
            node->backGen = query->generation;
            node = &query->nodes[node->back];
        } else if (node->front == 0xFFFF) {
            node->backGen = query->generation;
            node = &query->nodes[node->back];
        } else {
            node->u14.frontGen = query->generation;
            node = &query->nodes[node->front];
        }
    }
    node->u14.frontGen = 0;
    node->u10.next = NULL;
    if (node->parent == 0xFFFF) {
        query->first = query->last = &node->normal;
        return;
    }
    last = node;
    first = last;
    noLink = 0xFFFF;
top:
    {
        node = &query->nodes[last->parent];
        while (1) {
            if (node->u14.frontGen != query->generation) {
                if (node->backGen != query->generation) {
                    d = dot(&node->normal, pts);
                    if (d < -node->u10.dist) {
                        node->backGen = query->generation;
                        if (node->back == noLink) continue;
                        node = &query->nodes[node->back];
                    } else {
                        node->u14.frontGen = query->generation;
                        if (node->front == noLink) continue;
                        node = &query->nodes[node->front];
                    }
                } else {
                    node->u14.frontGen = query->generation;
                    if (node->front == noLink) continue;
                    i = 1;
                    while (({ s32 t = i < count; t; })) {
                        d = dot(&node->normal, &pts[i]);
                        if (d > -node->u10.dist) break;
                        i++;
                    }
                    if (i >= count) continue;
                    node = &query->nodes[node->front];
                }
            } else if (node->backGen != query->generation) {
                node->backGen = query->generation;
                if (node->back == noLink) continue;
                i = 1;
                while (({ s32 t = i < count; t; })) {
                    d = dot(&node->normal, &pts[i]);
                    if (d < -node->u10.dist) break;
                    i++;
                }
                if (i >= count) continue;
                node = &query->nodes[node->back];
            } else {
                if (node->parent == noLink) goto done;
                node = &query->nodes[node->parent];
                continue;
            }
            if (node->isLeaf) break;
        }
        last->u10.next = &node->normal;
        node->u14.prev = &last->normal;
        last = node;
        node->u10.next = NULL;
        goto top;
    }
done:
    query->first = &first->normal;
    query->last = &last->normal;
}
