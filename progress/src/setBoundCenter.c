typedef struct { f32 x, y, z; } Vec3f;
typedef struct { Vec3f pos; f32 halfExtent; f32 minBound; f32 maxBound; } BoundedBox;

/* Moves a bounded box's centre to center and recomputes its X bounds from the half extent. */
void setBoundCenter(BoundedBox *box, Vec3f *center) {
    box->pos = *center;
    box->minBound = box->pos.x - box->halfExtent;
    box->maxBound = box->pos.x + box->halfExtent;
}
