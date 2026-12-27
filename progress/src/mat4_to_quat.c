float sqrtf(float);
/* Converts a 4x4 rotation matrix to a quaternion (x, y, z, w), choosing the largest diagonal term when the trace is not positive. */ void mat4_to_quat(f32 (*matrix)[4], f32* quaternion) {
    f32 root;
    f32 trace;
    f32 m22;
    f32 m11;
    f32 m00;
    s32 biggestIndex;

    m00 = matrix[0][0];
    m11 = matrix[1][1];
    m22 = matrix[2][2];

    trace = m00 + m11 + m22;
    if (trace > 0.0f) {
        root = sqrtf(trace + 1.0f);
        quaternion[3] = root * 0.5f;
        root = 0.5f / root;
        quaternion[0] = (matrix[2][1] - matrix[1][2]) * root;
        quaternion[1] = (matrix[0][2] - matrix[2][0]) * root;
        quaternion[2] = (matrix[1][0] - matrix[0][1]) * root;
        return;
    }

    biggestIndex = 0;
    if (matrix[0][0] < matrix[1][1]) {
        biggestIndex = 1;
    }
    if (matrix[biggestIndex][biggestIndex] < m22) {
        biggestIndex = 2;
    }

    switch (biggestIndex) {
        case 0:
            root = sqrtf((m00 - (m11 + m22)) + 1.0f);
            quaternion[0] = root * 0.5f;
            root = 0.5f / root;
            quaternion[3] = (matrix[2][1] - matrix[1][2]) * root;
            quaternion[1] = (matrix[1][0] + matrix[0][1]) * root;
            quaternion[2] = (matrix[2][0] + matrix[0][2]) * root;
            return;
        case 1:
            root = sqrtf((m11 - (m22 + m00)) + 1.0f);
            quaternion[1] = root * 0.5f;
            root = 0.5f / root;
            quaternion[3] = (matrix[0][2] - matrix[2][0]) * root;
            quaternion[2] = (matrix[2][1] + matrix[1][2]) * root;
            quaternion[0] = (matrix[0][1] + matrix[1][0]) * root;
            return;
        case 2:
            root = sqrtf((m22 - (m00 + m11)) + 1.0f);
            quaternion[2] = root * 0.5f;
            root = 0.5f / root;
            quaternion[3] = (matrix[1][0] - matrix[0][1]) * root;
            quaternion[0] = (matrix[0][2] + matrix[2][0]) * root;
            quaternion[1] = (matrix[1][2] + matrix[2][1]) * root;
            return;
    }
}
