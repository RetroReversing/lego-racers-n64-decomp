/* Returns the dot product of a plane normal and a point (x, y, z), without a plane offset. */
f32 nodePlaneDistance(f32 *plane, f32 *point) {
    return (point[0] * plane[0]) + (point[1] * plane[1]) + (point[2] * plane[2]);
}
