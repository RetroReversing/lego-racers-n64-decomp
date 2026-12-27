typedef struct { char pad[0x6C]; s32 a[3]; } S80058D84;
/* Sets component axis (0-2) of the s32 vector at offset 0x6C; out-of-range axes are ignored. */ void setVec3Component(S80058D84 *vec, s32 value, u32 axis) {
    if (axis < 3U) {
        vec->a[axis] = value;
    }
}
