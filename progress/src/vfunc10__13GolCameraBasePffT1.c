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
extern "C" S32L frustumTestSphere(FrustumData*,f32*,f32);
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

S32L GolCameraBase::vfunc10(f32* pos, f32 dist, f32* outHit) {
    f32 hitPoint[3];
    f32 slot1[4];
    f32 slot2[4];
    f32 slot0[4];
    f32 slot3[4];
    f32 dir[3];
    f32 upDir[3];
    f32 hitDir[3];

    S32L result = frustumTestSphere(&this->frustum, pos, dist);
    if (result == 0) {
        return 0;
    }

    this->node->vfunc13(dir);

    f32* hp = hitPoint;
    f32 nd;

    f32* plane = this->frustum.planes[1];
    f32 denom0 = dir[0] * plane[0] + dir[1] * plane[1];
    denom0 += dir[2] * plane[2];
    nd = -denom0;
    f32 t0 = dist / nd;
    hitDir[0] = dir[0] * t0;
    hitDir[1] = dir[1] * t0;
    hitDir[2] = dir[2] * t0;
    hitPoint[0] = pos[0] + hitDir[0];
    hp[1] = pos[1] + hitDir[1];
    hp[2] = pos[2] + hitDir[2];
    this->vfunc9(hp, slot0);

    plane = this->frustum.planes[0];
    f32 denom1 = dir[0] * plane[0] + dir[1] * plane[1];
    denom1 += dir[2] * plane[2];
    nd = dist / denom1;
    f32 t1 = -nd;
    hitDir[0] = dir[0] * t1;
    hitDir[1] = dir[1] * t1;
    hitDir[2] = dir[2] * t1;
    hitPoint[0] = pos[0] + hitDir[0];
    hp[1] = pos[1] + hitDir[1];
    hp[2] = pos[2] + hitDir[2];
    this->vfunc9(hp, slot1);

    this->node->vfunc14(upDir);

    plane = this->frustum.planes[3];
    f32 denom2 = upDir[0] * plane[0] + upDir[1] * plane[1];
    denom2 += upDir[2] * plane[2];
    nd = dist / denom2;
    f32 t2 = -nd;
    hitDir[0] = upDir[0] * t2;
    hitDir[1] = upDir[1] * t2;
    hitDir[2] = upDir[2] * t2;
    hitPoint[0] = pos[0] + hitDir[0];
    hp[1] = pos[1] + hitDir[1];
    hp[2] = pos[2] + hitDir[2];
    this->vfunc9(hp, slot2);

    plane = this->frustum.planes[2];
    f32 denom3 = upDir[0] * plane[0] + upDir[1] * plane[1];
    denom3 += upDir[2] * plane[2];
    nd = -denom3;
    f32 t3 = dist / nd;
    hitDir[0] = upDir[0] * t3;
    hitDir[1] = upDir[1] * t3;
    hitDir[2] = upDir[2] * t3;
    hitPoint[0] = pos[0] + hitDir[0];
    hp[1] = pos[1] + hitDir[1];
    hp[2] = pos[2] + hitDir[2];
    this->vfunc9(hp, slot3);

    outHit[0] = slot1[0];
    outHit[2] = slot0[0];
    outHit[1] = slot2[1];
    outHit[3] = slot3[1];

    return result;
}

