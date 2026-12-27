typedef struct { s16 d; s16 i; void *(*f)(); } VE;
typedef struct { f32 x, y, z; } V;
typedef struct { u8 p[0x18]; V pos; VE *vt; } O;
typedef struct { u8 p[0x20]; V pos; } C;
typedef struct { O *target; u8 p[4]; O *offsetTarget; u8 q[0x30 - 0xC]; C *out; u8 r[0x3C - 0x34]; V pos; u32 flags; s32 scale; } S;
void computeScaledVector(void *, s32, V *);
void createAnchorOutput(S *, V *);

// Sets the anchor's output position from its source: a scaled vector, its stored position, or the target object.
void updateAnchorOutput(S *node) {
    V pos, basePos;
    O *src;
    if (node->out != 0) return;
    basePos.x = 0; basePos.y = 0; basePos.z = 0;
    if ((node->flags & 4) && node->offsetTarget != 0) {
        computeScaledVector(node, node->scale, &pos);
        src = node->offsetTarget;
        goto copyBase;
    } else if (node->flags & 1) {
        pos = node->pos;
    } else if (node->target != 0) {
        node->target->vt[2].f((u8 *)node->target + node->target->vt[2].d, &pos);
        src = node->target;
    copyBase:
        basePos.x = src->pos.x; basePos.y = src->pos.y; basePos.z = src->pos.z;
    } else {
        pos.x = 0; pos.y = 0; pos.z = 0;
    }
    createAnchorOutput(node, &pos);
    { C *c = node->out; c->pos.x = basePos.x; c->pos.y = basePos.y; c->pos.z = basePos.z; }
}
