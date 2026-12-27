typedef struct { s16 offset; s16 unk2; void *fn; } VirtualEntry;
typedef struct { VirtualEntry *vtable; } VirtualObject;
typedef struct { char unk0[0x2cf8]; char menuSub[4]; } SharedState;
typedef struct SceneObject {
    s32 unk0;
    s32 unk4;
    char pad8[0xb4 - 8];
    VirtualObject *vobj;
    char padB8[0x354 - 0xb8];
    SharedState *shared;
    char pad358[0x658 - 0x358];
    u8 flag658;
    char pad659[0x660 - 0x659];
    char node660[0x754 - 0x660];
    void *unk754;
    char pad758[0x1904 - 0x758];
    s32 unk1904;
} SceneObject;
void resetViewAndRangeState(void *);
void func_8010132C(SceneObject *);
s32 func_800F997C(SceneObject *);
void func_800D8804(void *);

/* Shuts down a scene object: unlinks its node, calls its release method if one is set, resets its state, and clears the menu sub-object. */
s32 shutdownSceneObject(SceneObject *obj) {
    SharedState *shared = obj->shared;
    s32 result;
    if (obj->unk4 == 0) return 1;
    resetViewAndRangeState(obj->node660);
    if (obj->unk754 != 0) {
        ((void (*)(void *, void *))obj->vobj->vtable[19].fn)((char *)obj->vobj + obj->vobj->vtable[19].offset, obj->unk754);
        obj->unk754 = 0;
    }
    func_8010132C(obj);
    obj->flag658 = 0;
    obj->unk1904 = 0;
    result = func_800F997C(obj);
    func_800D8804(shared->menuSub);
    return result;
}
