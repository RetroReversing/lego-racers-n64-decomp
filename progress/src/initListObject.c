void initVoice(void *, s32);
extern f32 D_80040A20;
extern f32 D_80040A24;
extern f32 D_80040A28;

typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    s32 mC;
    f32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    f32 m2C;
    f32 m30;
} ListObjFields;

/* Sets the object's default field values, then initializes its voice sub-object at +0x40 for typeIndex. */
void initListObject(void *obj, s32 typeIndex) {
    ((ListObjFields *) obj)->mC = 0;
    ((ListObjFields *) obj)->m14 = 0;
    ((ListObjFields *) obj)->m18 = 0;
    ((ListObjFields *) obj)->m1C = 0;
    ((ListObjFields *) obj)->m20 = 0;
    ((ListObjFields *) obj)->m24 = 0;
    ((ListObjFields *) obj)->m28 = 0;
    ((ListObjFields *) obj)->m0 = (f32) D_80040A20;
    ((ListObjFields *) obj)->m4 = (f32) D_80040A20;
    ((ListObjFields *) obj)->m8 = (f32) D_80040A20;
    ((ListObjFields *) obj)->m10 = (f32) D_80040A20;
    ((ListObjFields *) obj)->m2C = (f32) D_80040A24;
    ((ListObjFields *) obj)->m30 = (f32) D_80040A28;
    initVoice((char *) obj + 0x40, typeIndex);
}
