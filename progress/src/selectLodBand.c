/* Chooses the LOD band for a point: result[1] is the band index, result[0] is cleared when the band has no data. */
void selectLodBand(LodObject *obj, Vec3f *pos, s32 *result) {
    u32 band;
    Vec3f origin;
    Vec3f *ref;
    f32 dx, dy, dz, distSq;

    result[1] = 0;
    band = 0;
    if (obj->radii[0] != 1e37f) {
        obj->vtbl->e[2].fn((char *)obj + obj->vtbl->e[2].dataOffset, &origin);
        ref = &origin;
        dx = pos->x - ref->x;
        dy = pos->y - ref->y;
        dz = pos->z - ref->z;
        distSq = dx * dx + dy * dy + dz * dz;
        while (obj->radii[band] < distSq) {
            band++;
            if (band >= 3) {
                result[1] = 3;
                result[0] = 0;
                return;
            }
        }
    }
    result[1] = band;
    if (obj->bands[band] == 0) {
        result[0] = 0;
    }
}
