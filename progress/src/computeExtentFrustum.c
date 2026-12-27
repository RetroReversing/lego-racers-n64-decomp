typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned long U32L; typedef long S32L; typedef unsigned long long u64; typedef long long s64; typedef float f32; typedef double f64;
typedef void *OSMesg; typedef struct OSMesgQueue_s { void *a, *b; S32L v, f, m; OSMesg *msg; } OSMesgQueue; typedef struct OSThread_s { char p[0x1b0]; } OSThread; typedef S32L OSPri; typedef U32L OSIntMask; typedef u64 OSTime;
typedef struct { u16 button; s8 stick_x, stick_y; u8 errnox; } OSContPad; typedef struct { u16 type; u8 status, errnox; } OSContStatus; typedef struct { S32L s[26]; } OSPfs; typedef struct { U32L a, b; } Gfx; typedef struct { S32L m[4][4]; } Mtx; typedef struct { U32L a[16]; } OSViMode;
typedef struct { U32L a[8]; } OSPfsState;
typedef S32L UNK;
extern "C" {
int memcmp(const void*, const void*, unsigned);
void* memcpy(void*, const void*, unsigned);
void* memset(void*, int, unsigned);
void __assert(const char* msg, const char* file, S32L line, const char* prettyMsg);
S32L lzssDecompress(u8* src, u8* dest);
}
struct GolTransformBase {
    GolTransformBase* parent;
    GolTransformBase* next;
    GolTransformBase* child;
    GolTransformBase();
    void addChild(GolTransformBase* child);
    void removeChild(GolTransformBase* child);
    virtual void vfunc1() = 0;
    virtual void vfunc2(f32* src, f32* dst) = 0;
    virtual void vfunc3(f32* src, f32* dst) = 0;
    virtual void vfunc4(f32* src, f32* dst) = 0;
    virtual void vfunc5(f32* src, f32* dst) = 0;
    virtual void vfunc6(f32* quat) = 0;
    virtual void vfunc7(f32* a, f32* b, f32* c) = 0;
    virtual void vfunc8(f32* a, f32* b) = 0;
    virtual void vfunc9(f32* a, f32* b) = 0;
    virtual void vfunc10(f32* a, f32* b) = 0;
    virtual void vfunc11(f32* a, f32* b) = 0;
    virtual void vfunc12(f32* quat) = 0;
    virtual void vfunc13(f32* vec) = 0;
    virtual void vfunc14(f32* vec) = 0;
    virtual void vfunc15(f32* vec) = 0;
    virtual f32 vfunc16(f32* vec) = 0;
    virtual void vfunc17(f32* vec) = 0;
    virtual void vfunc18(f32* vec) = 0;
    virtual void vfunc19(GolTransformBase* src) = 0;
};
struct WorldNode {
              S32L unk0;
              S32L unk4;
    virtual UNK vfunc1(UNK) = 0;
    virtual UNK vfunc2(UNK) = 0;
    virtual UNK vfunc3(UNK) = 0;
    virtual UNK vfunc4(UNK) = 0;
    virtual UNK vfunc5(UNK) = 0;
    virtual UNK vfunc6(UNK) = 0;
    virtual GolTransformBase* vfunc7(S32L index) = 0;
};
struct SceneTarget {
               u8 sceneData[0x24];
    virtual UNK vfunc1(UNK) = 0;
    virtual UNK vfunc2(UNK) = 0;
    virtual UNK vfunc3(UNK) = 0;
    virtual UNK vfunc4(UNK) = 0;
    virtual UNK vfunc5(UNK) = 0;
    virtual UNK vfunc6(UNK) = 0;
    virtual UNK vfunc7(UNK) = 0;
    virtual UNK vfunc8(UNK) = 0;
    virtual UNK vfunc9(UNK) = 0;
    virtual UNK vfunc10(UNK) = 0;
    virtual UNK vfunc11(UNK) = 0;
    virtual void vfunc12(f32* in, f32* out) = 0;
    virtual UNK vfunc13(UNK) = 0;
    virtual void vfunc14(f32* in, f32* out) = 0;
    virtual UNK vfunc15(UNK) = 0;
    virtual UNK vfunc16(UNK) = 0;
    virtual UNK vfunc17(UNK) = 0;
    virtual UNK vfunc18(UNK) = 0;
    virtual UNK vfunc19(UNK) = 0;
    virtual UNK vfunc20(UNK) = 0;
    virtual UNK vfunc21(UNK) = 0;
    virtual UNK vfunc22(UNK) = 0;
    virtual WorldNode* vfunc23(S32L arg) = 0;
    virtual void vfunc24(S32L arg) = 0;
};
struct Viewport {
    S32L x, y, w, h;
};
struct FrustumNearData {
               f32 header[3];
               f32 nearCorners[4][3];
};
struct FrustumData {
               FrustumNearData near;
               f32 farCorners[4][3];
               f32 planes[6][4];
};
extern "C" S32L frustumTestSphere(FrustumData* frustum, f32* point, f32 radius);
struct GolCameraBase {
                GolTransformBase* node;
                f32 fov;
                f32 aspect;
                f32 nearClip;
                f32 farClip;
                f32 field_14;
                f32 field_18;
                f32 field_1C;
                f32 field_20;
                SceneTarget* sceneTarget;
                S32L field_28;
                U32L flags;
                FrustumData frustum;
                f32 field_FC;
                f32 field_100;
                f32 field_104;
                f32 field_108;
                Viewport viewport;
    GolCameraBase();
    virtual UNK vfunc1(UNK) = 0;
    virtual UNK vfunc2(UNK) = 0;
    virtual ~GolCameraBase();
    virtual UNK vfunc4(UNK) = 0;
    virtual UNK vfunc5(UNK) = 0;
    virtual UNK vfunc6(UNK) = 0;
    virtual UNK vfunc7(UNK) = 0;
    virtual UNK vfunc8(UNK) = 0;
    virtual void vfunc9(f32* point, f32* out);
    virtual S32L vfunc10(f32* pos, f32 dist, f32* outHit);
    virtual UNK vfunc11(UNK) = 0;
    void func_80013AD0(f32* out);
    void func_800141D8(f32* out);
    void func_80014BF0();
    void startAudioSynth();
    void func_80014E4C(SceneTarget* a, S32L b);
    void func_80014E60(f32 value);
    void func_80014EA4(f32 fov, f32 nearClip, f32 farClip, f32 aspect);
    void func_80014ED0(f32* eye, f32* target, f32* up);
    S32L func_80015038();
    SceneTarget* func_80015044();
    S32L func_80015050();
    void func_8001505C(Viewport* out);
    S32L func_80015084();
    S32L func_80015090();
    S32L func_800150A4();
    f32 func_800150B4();
    f32 func_800150C0();
    f32 func_800150CC();
    f32 func_800150D8();
    void func_800150E4(f32* out);
    void func_80015114(f32 value);
    f32 func_80015128();
    void func_80015134(f32 value);
    f32 func_80015148();
    f32 func_80015154();
    f32 func_80015160();
    void func_8001516C(f32 value);
    void func_80015180(f32* pos);
    void func_800151C8(GolTransformBase** arg);
    void func_80015210(f32* dir, f32* up);
    void func_80015258(f32* a, f32* b);
    void func_80015288(f32* vec);
    void func_800152B8(f32* out);
    void func_80015314(f32* vec);
    void func_80015344(f32* out);
    void func_800153A0(f32* vec);
    void func_800153D0(f32* out);
    void func_8001542C(FrustumNearData* out);
    FrustumData* func_8001547C();
    void func_80015484(FrustumData* out);
    void func_800154D4(f32* src, f32* dst);
};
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
extern "C" {
f32 __sinf(f32);
f32 __cosf(f32);
}
extern "C" void fatalError(const char*,int,int,int);
extern "C" { void *allocMemBlock(unsigned long); void freeMemBlock(void*); char *appendString(char*,const char*); }

/* Fills out[] with the frustum: corners at floats 0-23 and the six clip planes at 27-50 (normal xyz plus offset). */
extern "C" void computeExtentFrustum(GolCameraBase* camera, f32* out) {
    f32 corner[3];
    f32 edge0[3];
    f32 edge1[3];
    f32 normal[3];
    f32 farExtent[4];

    camera->node->vfunc17(out);

    f32 farScale = camera->farClip / camera->nearClip;
    farExtent[0] = camera->field_FC * farScale;
    farExtent[2] = camera->field_104 * farScale;
    farExtent[1] = camera->field_100 * farScale;
    farExtent[3] = camera->field_108 * farScale;
    camera->field_20 = farExtent[3] - farExtent[1];
    camera->field_1C = farExtent[2] - farExtent[0];

    corner[0] = farExtent[0];
    corner[1] = farExtent[1];
    corner[2] = camera->farClip;
    camera->node->vfunc2(corner, out + 3);

    corner[1] = farExtent[3];
    f32* pt9 = out + 9;
    camera->node->vfunc2(corner, pt9);

    corner[0] = farExtent[2];
    corner[1] = farExtent[1];
    camera->node->vfunc2(corner, out + 6);

    corner[1] = farExtent[3];
    camera->node->vfunc2(corner, out + 12);

    corner[0] = camera->field_FC;
    corner[1] = camera->field_100;
    corner[2] = camera->nearClip;
    f32* pt15 = out + 15;
    camera->node->vfunc2(corner, pt15);

    corner[1] = camera->field_108;
    f32* pt21 = out + 21;
    camera->node->vfunc2(corner, pt21);

    corner[0] = camera->field_104;
    corner[1] = camera->field_100;
    f32* pt18 = out + 18;
    camera->node->vfunc2(corner, pt18);

    corner[1] = camera->field_108;
    camera->node->vfunc2(corner, out + 24);

    edge0[0] = out[3] - out[15];
    edge0[1] = out[4] - out[16];
    edge0[2] = out[5] - out[17];
    edge1[0] = out[21] - out[15];
    edge1[1] = out[22] - out[16];
    edge1[2] = out[23] - out[17];
    normal[0] = edge1[1] * edge0[2] - edge1[2] * edge0[1];
    normal[1] = edge1[2] * edge0[0] - edge1[0] * edge0[2];
    normal[2] = edge1[0] * edge0[1] - edge1[1] * edge0[0];
    vec3Normalize((Vec3f*)normal, (Vec3f*)normal);
    out[27] = normal[0];
    out[28] = normal[1];
    out[29] = normal[2];
    {
        f32* planeNormal = &out[27];
        out[30] = -(planeNormal[0] * pt15[0] + planeNormal[1] * pt15[1] + planeNormal[2] * pt15[2]);
    }

    edge0[0] = out[6] - out[18];
    edge0[1] = out[7] - out[19];
    edge0[2] = out[8] - out[20];
    edge1[0] = out[24] - out[18];
    edge1[1] = out[25] - out[19];
    edge1[2] = out[26] - out[20];
    normal[0] = edge0[1] * edge1[2] - edge0[2] * edge1[1];
    normal[1] = edge0[2] * edge1[0] - edge0[0] * edge1[2];
    normal[2] = edge0[0] * edge1[1] - edge0[1] * edge1[0];
    vec3Normalize((Vec3f*)normal, (Vec3f*)normal);
    out[31] = normal[0];
    out[32] = normal[1];
    out[33] = normal[2];
    {
        f32* planeNormal = &out[31];
        out[34] = -(planeNormal[0] * pt18[0] + planeNormal[1] * pt18[1] + planeNormal[2] * pt18[2]);
    }

    edge0[0] = out[9] - out[21];
    edge0[1] = out[10] - out[22];
    edge0[2] = out[11] - out[23];
    edge1[0] = out[24] - out[21];
    edge1[1] = out[25] - out[22];
    edge1[2] = out[26] - out[23];
    normal[0] = edge1[1] * edge0[2] - edge1[2] * edge0[1];
    normal[1] = edge1[2] * edge0[0] - edge1[0] * edge0[2];
    normal[2] = edge1[0] * edge0[1] - edge1[1] * edge0[0];
    vec3Normalize((Vec3f*)normal, (Vec3f*)normal);
    out[35] = normal[0];
    out[36] = normal[1];
    out[37] = normal[2];
    {
        f32* planeNormal = &out[35];
        out[38] = -(planeNormal[0] * pt21[0] + planeNormal[1] * pt21[1] + planeNormal[2] * pt21[2]);
    }

    edge0[0] = out[3] - out[15];
    edge0[1] = out[4] - out[16];
    edge0[2] = out[5] - out[17];
    edge1[0] = out[18] - out[15];
    edge1[1] = out[19] - out[16];
    edge1[2] = out[20] - out[17];
    normal[0] = edge0[1] * edge1[2] - edge0[2] * edge1[1];
    normal[1] = edge0[2] * edge1[0] - edge0[0] * edge1[2];
    normal[2] = edge0[0] * edge1[1] - edge0[1] * edge1[0];
    vec3Normalize((Vec3f*)normal, (Vec3f*)normal);
    out[39] = normal[0];
    out[40] = normal[1];
    out[41] = normal[2];
    {
        f32* planeNormal = &out[39];
        out[42] = -(planeNormal[0] * pt15[0] + planeNormal[1] * pt15[1] + planeNormal[2] * pt15[2]);
    }

    camera->node->vfunc15(normal);
    out[47] = normal[0];
    out[48] = normal[1];
    out[49] = normal[2];
    {
        f32* planeNormal = &out[47];
        out[50] = -(planeNormal[0] * pt15[0] + planeNormal[1] * pt15[1] + planeNormal[2] * pt15[2]);
    }
    out[43] = -normal[0];
    out[44] = -normal[1];
    out[45] = -normal[2];
    out[46] = normal[0] * pt9[0] + normal[1] * pt9[1] + normal[2] * pt9[2];
}
