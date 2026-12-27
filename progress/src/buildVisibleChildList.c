typedef struct I { s32 a[3]; struct I *xc, *x10; s16 x14, x16, x18, x1a; } I;
typedef struct { s32 x0; I in; } E;
typedef struct { char b[24]; } B;
typedef struct { s32 a; E *x4; s32 b[3]; B *x14; s32 c; u16 *x1c; } O;
extern s32 classifyBoxInFrustum(void *, B *);

/* Links the visible children of entry `root` into a list. Children are taken from the
   owner's index list, culled against the frustum by their bounding box, and returned as
   the first and last nodes of the list in *first and *last. */
void buildVisibleChildList(O *owner, void *frustum, E *root, I **first, I **last) {
    E *tail;
    u16 *childIdx;
    s32 i;
    I *rootNode = &root->in;
    rootNode->xc = 0;
    rootNode->x10 = 0;
    if (rootNode->x14 < 0 || rootNode->x16 == 0) {
        *last = rootNode;
        *first = rootNode;
        return;
    }
    tail = root;
    childIdx = owner->x1c + rootNode->x14;
    for (i = 0; i < rootNode->x16; i++) {
        E *child = &owner->x4[childIdx[i]];
        I *childNode = &child->in;
        childNode->x1a = 1;
        if (childNode->x18 >= 0) {
            s32 result = classifyBoxInFrustum(frustum, &owner->x14[childNode->x18]);
            if (result == 0) {
                continue;
            }
            if (result == 2) {
                childNode->x1a = 0;
            }
        }
        tail->in.xc = childNode;
        childNode->x10 = &tail->in;
        childNode->xc = 0;
        tail = child;
    }
    *first = rootNode;
    *last = &tail->in;
}
