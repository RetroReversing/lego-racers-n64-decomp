/* Sets the box centre from a 3-float vector and updates its min and max x extents. */
void setBoxCenter(BoundBox *box, f32 *center) {
    box->x = center[0];
    box->y = center[1];
    box->z = center[2];
    box->min = box->x - box->half;
    box->max = box->x + box->half;
}
