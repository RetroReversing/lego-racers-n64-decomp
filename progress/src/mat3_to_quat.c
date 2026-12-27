typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned long U32L; typedef long S32L; typedef unsigned long long u64; typedef long long s64; typedef float f32; typedef double f64;
typedef void *OSMesg; typedef struct OSMesgQueue_s { void *a, *b; S32L v, f, m; OSMesg *msg; } OSMesgQueue; typedef struct OSThread_s { char p[0x1b0]; } OSThread; typedef S32L OSPri; typedef U32L OSIntMask; typedef u64 OSTime;
typedef struct { u16 button; s8 stick_x, stick_y; u8 errnox; } OSContPad; typedef struct { u16 type; u8 status, errnox; } OSContStatus; typedef struct { S32L s[26]; } OSPfs; typedef struct { U32L a, b; } Gfx; typedef struct { S32L m[4][4]; } Mtx; typedef struct { U32L a[16]; } OSViMode;
typedef S32L UNK;
extern "C" {
int memcmp(const void*, const void*, unsigned);
void* memcpy(void*, const void*, unsigned);
void* memset(void*, int, unsigned);
void __assert(const char* msg, const char* file, S32L line, const char* prettyMsg);
S32L lzssDecompress(u8* src, u8* dest);
}
struct Vec2f {
    f32 x;
    f32 y;
};
struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
};
struct Mat3f {
    f32 m[3][3];
};
struct Mat4f {
    f32 m[4][4];
};
extern "C" {
void vec3Normalize(Vec3f* in, Vec3f* out);
void mat3_mul(f32 (*a)[3], f32 (*b)[3], f32 (*out)[3]);
void mat3_to_quat(f32 (*matrix)[3], f32* quaternion);
void quatToMat3(f32* quaternion, f32* matrix);
}
extern "C" f32 sqrtf(f32);
extern "C" f32 __sinf(f32);
extern "C" f32 __cosf(f32);
extern "C" f32 acosTable[0x400];
extern "C" void fatalError(const char*,int,int,int);
extern "C" { void *allocMemBlock(unsigned long); void freeMemBlock(void*); char *appendString(char*,const char*); }

/* Converts a 3x3 rotation matrix to a quaternion (x, y, z, w), branching on the largest diagonal term for stability. */ extern "C" void mat3_to_quat(f32 (*matrix)[3], f32* quaternion) {
    f32 root;
    f32 trace;
    f32 m22;
    f32 m11;
    f32 m00;
    S32L biggestIndex;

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

