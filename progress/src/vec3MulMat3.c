typedef struct { f32 x, y, z; } Vec3f;
/* Multiplies a vector by a row-major 3x3 matrix (result = matrix * vec), writing the three components to result. */ /* Multiplies a row vector by a row-major 3x3 matrix, writing the three result components to out. */ void vec3MulMat3(Vec3f vec, f32 *matrix, f32 *result) {
    result[0] = (vec.x * matrix[0]) + (vec.y * matrix[1]) + (vec.z * matrix[2]);
    result[1] = (vec.x * matrix[3]) + (vec.y * matrix[4]) + (vec.z * matrix[5]);
    result[2] = (vec.x * matrix[6]) + (vec.y * matrix[7]) + (vec.z * matrix[8]);
}
