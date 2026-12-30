extern u8 sObjectBaseVtable[];
/* Sets the object's vtable pointer and clears its three following words; returns the object. */ s32 *initObjectBaseFields(s32 *obj) {
    obj[0] = (s32)sObjectBaseVtable;
    obj[1] = 0;
    obj[3] = 0;
    obj[2] = 0;
    return obj;
}
