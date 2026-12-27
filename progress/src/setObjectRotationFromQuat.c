void quatToMat3(void *quat, s32 mat);

/* Converts the quaternion into the object's 3x3 rotation matrix at +0x28. */
void setObjectRotationFromQuat(s32 obj, void *quat) {
    quatToMat3(quat, obj + 0x28);
}
