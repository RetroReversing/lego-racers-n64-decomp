typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned long U32L; typedef long S32L; typedef unsigned long long u64; typedef long long s64; typedef float f32; typedef double f64;
typedef S32L UNK;
extern "C" {
int memcmp(const void*, const void*, unsigned);
void* memcpy(void*, const void*, unsigned);
void* memset(void*, int, unsigned);
void __assert(const char* msg, const char* file, S32L line, const char* prettyMsg);
S32L lzss_decompress(u8* src, u8* dest);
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
extern "C" S32L func_80029480(FrustumData* frustum, f32* point, f32 radius);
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
struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
};
extern "C" {
void vec3Normalize(Vec3f* in, Vec3f* out);
void mat3_mul(f32 (*a)[3], f32 (*b)[3], f32 (*out)[3]);
void mat3_to_quat(f32 (*matrix)[3], f32* quaternion);
void quatToMat3(f32* quaternion, f32* matrix);
}
extern "C" void fatalError(const char*,int,int,int);

/* Moves the camera's node to the scene target's eye and look vectors, after walking the node's parent chain to world space. */
extern "C" void updateCameraTransform(GolCameraBase* camera) {
    SceneTarget* scene = camera->sceneTarget;
    if (scene == NULL) {
        return;
    }

    scene->vfunc24(0);

    scene = camera->sceneTarget;
    WorldNode* worldRoot = scene->vfunc23(0);

    GolTransformBase* node = worldRoot->vfunc7(camera->field_28);

    Vec3f nodePos;
    Vec3f eyePos;
    Vec3f nodeFwd;
    Vec3f nodeBack;
    Vec3f viewFwd;
    Vec3f viewBack;

    node->vfunc17(&nodePos.x);
    node->vfunc9(&nodeFwd.x, &nodeBack.x);

    while (1) {
        node = node->parent;
        if (node == NULL) {
            break;
        }
        node->vfunc2(&nodePos.x, &eyePos.x);
        node->vfunc4(&nodeFwd.x, &viewFwd.x);
        node->vfunc4(&nodeBack.x, &viewBack.x);
        nodePos = eyePos;
        nodeFwd = viewFwd;
        nodeBack = viewBack;
    }

    scene = camera->sceneTarget;
    scene->vfunc12(&nodePos.x, &eyePos.x);

    scene = camera->sceneTarget;
    scene->vfunc14(&nodeFwd.x, &viewFwd.x);

    scene = camera->sceneTarget;
    scene->vfunc14(&nodeBack.x, &viewBack.x);

    camera->node->vfunc18(&eyePos.x);
    camera->flags |= 1;

    viewBack.x = -viewBack.x;
    viewBack.y = -viewBack.y;
    viewBack.z = -viewBack.z;

    camera->node->vfunc10(&viewFwd.x, &viewBack.x);
    camera->flags |= 1;
}
