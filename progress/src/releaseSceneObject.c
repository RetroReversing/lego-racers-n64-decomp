typedef struct { char b[0x4e4]; } E;
typedef struct {
    char p0[0x4a8]; char o4a8[0x950-0x4a8]; char o950[0xb44-0x950]; E entries[(0x1ed4-0xb44)/0x4e4]; char pad[(0x1ed4-0xb44)%0x4e4];
    char o1ed4[0x237c-0x1ed4]; u32 pendingEntryCount; char o2380[0x27b8-0x2380]; char o27b8[4];
} T;
void func_800EEF28(void *); void func_800F3840(void *); void func_800F5200(E *); void func_80125E20(void *); void func_800F2230(void *); void func_800F48A8(T *);

/* Tears down a scene object: releases its sub-objects, then each of its entries, then the rest. */
void releaseSceneObject(T *obj) {
    u32 i;
    func_800EEF28(obj->o27b8);
    func_800F3840(obj);
    func_800F3840(obj->o4a8);
    func_800F3840(obj->o1ed4);
    for (i = 0; i < obj->pendingEntryCount; i++) func_800F5200(&obj->entries[i]);
    func_80125E20(obj->o950);
    func_800F2230(obj->o2380);
    func_800F48A8(obj);
}
