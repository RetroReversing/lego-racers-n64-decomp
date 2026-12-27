typedef struct { u8 p[0xE60]; f32 x60, x64, x68; f32 p2[3]; f32 x78, x7c, x80, x84, x88, x8c; } S;
void computePieceBounds(S *);
/* Refreshes the part's bounds, then stores the negated centre of its three min/max pairs as the offset vector. */
void storeBoundsOffset(S *part) {
    f32 halfX, halfY, halfZ;
    computePieceBounds(part);
    halfX = (part->x78 + part->x7c) * 0.5f;
    halfY = (part->x80 + part->x84) * 0.5f;
    halfZ = (part->x88 + part->x8c) * 0.5f;
    part->x60 = -halfX;
    part->x64 = -halfY;
    part->x68 = -halfZ;
}
