/* Converts a quaternion (x, y, z, w) to a row-major 3x3 rotation matrix. */ void quatToMat3(f32* quat, f32* mat) {
    f32 temp_f6 = quat[0];
    f32 temp_f10 = quat[1];
    f32 temp_f8 = quat[2];
    f32 temp_f4 = quat[3];
    f32 temp_f0 = 2.0f / ((temp_f6 * temp_f6) + (temp_f10 * temp_f10) + (temp_f8 * temp_f8) + (temp_f4 * temp_f4));
    f32 temp_f2 = temp_f6 * temp_f0;
    f32 temp_f14 = temp_f10 * temp_f0;
    f32 temp_f0_2 = temp_f8 * temp_f0;
    f32 temp_f24 = temp_f4 * temp_f2;
    f32 temp_f22 = temp_f4 * temp_f14;
    f32 temp_f4_2 = temp_f4 * temp_f0_2;
    f32 temp_f2_2 = temp_f6 * temp_f2;
    f32 temp_f12 = temp_f6 * temp_f14;
    f32 temp_f6_2 = temp_f6 * temp_f0_2;
    f32 temp_f14_2 = temp_f10 * temp_f14;
    f32 temp_f8_2 = temp_f8 * temp_f0_2;
    f32 temp_f10_2 = temp_f10 * temp_f0_2;

    mat[0] = 1.0f - (temp_f14_2 + temp_f8_2);
    mat[1] = temp_f12 - temp_f4_2;
    mat[2] = temp_f6_2 + temp_f22;
    mat[3] = temp_f12 + temp_f4_2;
    mat[4] = 1.0f - (temp_f2_2 + temp_f8_2);
    mat[5] = temp_f10_2 - temp_f24;
    mat[6] = temp_f6_2 - temp_f22;
    mat[7] = temp_f10_2 + temp_f24;
    mat[8] = 1.0f - (temp_f2_2 + temp_f14_2);
}
